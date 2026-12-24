#include "host.h"

Expr *make_node(char *op, Type *type, Expr *a, Expr *b) {
	Expr *e = calloc(1, sizeof(Expr));
	e->op = op;
	e->type = type;
	e->a = a;
	e->b = b;
	return e;
}

Expr *number(long n) {
	Expr *e = make_node("num", ty_int, NULL, NULL);
	e->value = n;
	return e;
}

Expr *cast_to(Expr *e, Type *t) {
	if (t == e->type || aggregate(t))
		return e;
	return make_node("cast", t, e, NULL);
}

static Type *promote(Type *t) {
	if (t->kind == H_INT && t->size < 4)
		return ty_int;
	return decay(t);
}

static Type *common_type(Type *l, Type *r) {
	l = promote(l);
	r = promote(r);
	if (l->kind == H_PTR)
		return l;
	if (r->kind == H_PTR)
		return r;
	if (l == ty_double || r == ty_double)
		return ty_double;
	if (l == ty_float || r == ty_float)
		return ty_float;
	if (l->size != r->size)
		return l->size > r->size ? l : r;
	return r->uns ? r : l;
}

static Expr *binary(char *op, Expr *l, Expr *r) {
	if (eq(op, ","))
		return make_node(op, r->type, l, r);
	if (eq(op, "&&") || eq(op, "||"))
		return make_node(op, ty_int, l, r);
	Type *a = decay(l->type), *b = decay(r->type);
	if (eq(op, "+") || eq(op, "-")) {
		if (eq(op, "+") && b->kind == H_PTR && a->kind != H_PTR)
			return binary(op, r, l);
		if (a->kind == H_PTR) {
			int scale = a->base->size;
			if (!scale)
				fail("incomplete pointee");
			if (b->kind == H_PTR) {
				if (!eq(op, "-"))
					fail("cannot add two pointers");
				return binary("/", make_node("-", ty_long, l, r), number(scale));
			}
			return make_node(op, a, l, binary("*", cast_to(r, ty_long), number(scale)));
		}
	}
	Type *t = common_type(a, b);
	if (eq(op, "<<") || eq(op, ">>"))
		t = promote(a);
	bool compare = eq(op, "==") || eq(op, "!=") || eq(op, "<") || eq(op, ">") || eq(op, "<=") ||
	               eq(op, ">=");
	return make_node(op, compare ? ty_int : t, cast_to(l, t), cast_to(r, t));
}

static Expr *deref(Expr *e) {
	Type *p = decay(e->type);
	if (p->kind != H_PTR)
		fail("expected pointer");
	return make_node("deref", p->base, e, NULL);
}

static int escaped(char **p) {
	char *s = *p;
	if (*s != '\\') {
		*p = s + 1;
		return *s;
	}
	s++;
	int c = *s++;
	char *esc = "abfnrtv";
	char *found = strchr(esc, c);
	if (found)
		c = "\a\b\f\n\r\t\v"[found - esc];
	else if (c == 'x')
		c = strtoull(s, &s, 16);
	else if (c >= '0' && c <= '7') {
		c -= '0';
		for (int i = 0; i < 2 && *s >= '0' && *s <= '7'; i++)
			c = c * 8 + *s++ - '0';
	}
	*p = s;
	return c;
}

static Expr *literal(void) {
	int n = 0;
	for (Token *p = tok; p && p->text[0] == '"'; p = p->next)
		n += strlen(p->text);
	char *bytes = calloc(n + 1, 1);
	n = 0;
	do {
		char *s = advance() + 1;
		while (*s && *s != '"')
			bytes[n++] = escaped(&s);
	} while (tok->text[0] == '"');
	Type *t = pointer(ty_char);
	t->kind = H_ARRAY;
	t->size = n + 1;
	t->align = 1;
	Expr *e = make_node("string", t, NULL, NULL);
	e->text = bytes;
	e->id = ++serial;
	emit(".pushsection .rodata\n.Lstr%d:", e->id);
	for (int i = 0; i <= n; i++)
		emit(".byte %d", (unsigned char)bytes[i]);
	emit(".popsection");
	return e;
}

static Expr *primary(void) {
	if (take("(")) {
		if (take("{")) {
			Expr *e = block();
			need(")");
			return e;
		}
		Expr *e = parse_expr(1);
		need(")");
		return e;
	}
	char *s = tok->text;
	if (*s == '"')
		return literal();
	if (*s == '\'') {
		advance();
		s++;
		return number(escaped(&s));
	}
	if (isdigit(*s) || *s == '.') {
		advance();
		char *end;
		unsigned long val = strtoull(s, &end, 0);
		if (*end == '.' || *end == 'e' || *end == 'E') {
			union {
				double d;
				long bits;
			} u;
			u.d = atof(s);
			Expr *e = number(u.bits);
			e->type = ty_double;
			return strchr(end, 'f') || strchr(end, 'F') ? cast_to(e, ty_float) : e;
		}
		bool uns = strchr(end, 'u') || strchr(end, 'U');
		bool wide = strchr(end, 'l') || strchr(end, 'L') || val > UINT_MAX;
		if (val > INT_MAX && !uns && !wide) {
			if (*s == '0')
				uns = true;
			else
				wide = true;
		}
		Expr *e = number(val);
		e->type = wide ? (uns ? ty_ulong : ty_long) : (uns ? ty_uint : ty_int);
		return e;
	}
	if (take("__builtin_va_start") || take("__builtin_va_arg")) {
		need("(");
		Expr *ap = parse_expr(2);
		need(",");
		bool start = eq(s, "__builtin_va_start");
		Type *t = ty_void;
		if (start)
			ident();
		else
			t = type_name();
		need(")");
		return make_node(start ? "va_start" : "va_arg", t, ap, NULL);
	}
	if (take("__builtin_bswap32") || take("__builtin_bswap16")) {
		need("(");
		Expr *e = parse_expr(2);
		need(")");
		return make_node(s, ty_uint, e, NULL);
	}
	if (take("__func__")) {
		if (!function)
			fail("function name outside function");
		Token *t = calloc(1, sizeof(Token));
		t->text = sformat("\"%s\"", function->name);
		t->next = tok;
		tok = t;
		return literal();
	}
	Scope *p = lookup(s, false);
	if (!p || p->alias)
		fail("unknown identifier");
	advance();
	if (!p->var)
		return number(p->value);
	Expr *e = make_node("var", p->var->type, NULL, NULL);
	e->var = p->var;
	return e;
}

static Expr *call_expr(Expr *target) {
	Type *p = decay(target->type);
	if (p->kind != H_PTR || p->base->kind != H_FUNC)
		fail("expected function");
	Type *fn = p->base;
	Var *param = fn->members;
	Expr *call = make_node("call", fn->base, target, NULL);
	if (aggregate(fn->base)) {
		call->var = variable(NULL, fn->base, false);
		allocate(call->var);
	}
	if (!take(")")) {
		do {
			Expr *arg = parse_expr(2);
			if (param) {
				arg = cast_to(arg, param->type);
				param = param->next;
			} else if (arg->type == ty_float)
				arg = cast_to(arg, ty_double);
			arg->next = call->b;
			call->b = arg;
		} while (take(","));
		need(")");
	}
	return call;
}

static Expr *postfix(Expr *e) {
	for (;;) {
		if (take("("))
			e = call_expr(e);
		else if (take("[")) {
			e = deref(binary("+", e, parse_expr(1)));
			need("]");
		} else if (at(".") || at("->")) {
			if (take("->"))
				e = deref(e);
			else
				advance();
			int off = 0;
			char *id = ident();
			Var *v = member(e->type, id, &off);
			if (!v)
				fail(sformat("unknown member %s", id));
			e = make_node("field", v->type, e, NULL);
			e->offset = off;
			e->var = v;
		} else if (at("++") || at("--")) {
			e = make_node("update", e->type, e,
			              number(take("++") ? 1 : (need("--"), -1)));
			e->value = 1;
		} else
			return e;
	}
}

static Expr *unary(void) {
	if (take("sizeof")) {
		Type *t;
		if (take("(")) {
			if (starts_type()) {
				t = type_name();
				need(")");
				if (at("{"))
					initializer(t, 0);
			} else {
				Expr *e = parse_expr(1);
				need(")");
				t = postfix(e)->type;
			}
		} else
			t = unary()->type;
		Expr *e = number(t->size);
		e->type = ty_ulong;
		return e;
	}
	if (take("(")) {
		if (starts_type()) {
			Type *t = type_name();
			need(")");
			if (at("{")) {
				Var *v = variable(NULL, t, !function);
				v->init = initializer(t, 0);
				if (function)
					allocate(v);
				else {
					v->internal = true;
					v->defined = true;
					v->label = sformat(".Lobj%d", ++serial);
				}
				Expr *e = make_node("literal", t, NULL, NULL);
				e->var = v;
				return postfix(e);
			}
			return cast_to(unary(), t);
		}
		Expr *e = take("{") ? block() : parse_expr(1);
		need(")");
		return postfix(e);
	}
	if (take("&")) {
		Expr *e = unary();
		return make_node("addr", pointer(e->type), e, NULL);
	}
	if (take("*"))
		return deref(unary());
	if (take("!"))
		return make_node("!", ty_int, unary(), NULL);
	if (take("~")) {
		Expr *e = unary();
		return make_node("~", promote(e->type), e, NULL);
	}
	if (take("-"))
		return binary("-", number(0), unary());
	if (take("+")) {
		Expr *e = unary();
		return cast_to(e, promote(e->type));
	}
	if (at("++") || at("--")) {
		int d = eq(advance(), "++") ? 1 : -1;
		Expr *e = unary();
		return make_node("update", e->type, e, number(d));
	}
	return postfix(primary());
}

static int rank_op(char *s) {
	static char *ops[] = {",",  "=",  "+=", "-=", "*=", "/=", "%=", "<<=", ">>=", "&=", "^=",
	                      "|=", "?",  "||", "&&", "|",  "^",  "&",  "==",  "!=",  "<",  ">",
	                      "<=", ">=", "<<", ">>", "+",  "-",  "*",  "/",   "%",   NULL};
	static int ranks[] = {1, 2, 2, 2, 2,  2,  2,  2,  2,  2,  2,  2,  3,  4,  5, 6,
	                      7, 8, 9, 9, 10, 10, 10, 10, 11, 11, 12, 12, 13, 13, 13};
	for (int i = 0; ops[i]; i++)
		if (eq(s, ops[i]))
			return ranks[i];
	return 0;
}

Expr *parse_expr(int min) {
	Expr *e = unary();
	while (rank_op(tok->text) >= min) {
		char *op = advance();
		int rank = rank_op(op);
		if (rank == 3) {
			Expr *yes = parse_expr(1);
			need(":");
			Expr *no = parse_expr(3);
			Type *t = common_type(yes->type, no->type);
			e = make_node("?", t, e, cast_to(yes, t));
			e->c = cast_to(no, t);
		} else {
			Expr *rhs = parse_expr(rank == 2 ? 2 : rank + 1);
			if (rank == 2) {
				if (!eq(op, "=")) {
					// Evaluate the address only once. The backend supplies the
					// previous value.
					char *simple = strdup(op);
					simple[strlen(op) - 1] = 0;
					rhs = binary(simple, make_node("old", e->type, NULL, NULL),
					             rhs);
				}
				e = make_node("assign", e->type, e, cast_to(rhs, e->type));
				e->value = !eq(op, "=");
			} else
				e = binary(op, e, rhs);
		}
	}
	return e;
}
