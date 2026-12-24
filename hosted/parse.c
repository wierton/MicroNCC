#include "host.h"

static Expr *statement(void);
static Expr *active_switch;

long constant(Expr *e) {
	char *op = e->op;
	if (eq(op, "num"))
		return e->value;
	if (!e->a)
		fail("expected constant");
	long a = constant(e->a);
	if (eq(op, "cast"))
		return a;
	if (eq(op, "!"))
		return !a;
	if (eq(op, "~"))
		return ~a;
	if (eq(op, "?"))
		return constant(a ? e->b : e->c);
	if (!e->b)
		fail("expected constant operand");
	long b = constant(e->b);
	if (eq(op, "+"))
		return a + b;
	if (eq(op, "-"))
		return a - b;
	if (eq(op, "*"))
		return a * b;
	if (eq(op, "/") && b)
		return a / b;
	if (eq(op, "%") && b)
		return a % b;
	if (eq(op, "|"))
		return a | b;
	if (eq(op, "&"))
		return a & b;
	if (eq(op, "^"))
		return a ^ b;
	if (eq(op, "<<"))
		return a << b;
	if (eq(op, ">>"))
		return a >> b;
	if (eq(op, "<"))
		return a < b;
	if (eq(op, ">"))
		return a > b;
	if (eq(op, "<="))
		return a <= b;
	if (eq(op, ">="))
		return a >= b;
	if (eq(op, "=="))
		return a == b;
	if (eq(op, "!="))
		return a != b;
	fail("unsupported constant expression");
	return 0;
}

// Flatten a brace list into stores. Holes are zero-filled before these stores.
Expr *initializer(Type *type, int offset) {
	bool array = type->kind == H_ARRAY;
	if (array && type->base->size == 1 && *tok->text == '"') {
		Expr *str = parse_expr(2);
		if (!type->size)
			type->size = str->type->size;
		Expr *e = make_node("bytes", type, str, NULL);
		e->offset = offset;
		return e;
	}
	if (!take("{")) {
		Expr *value = parse_expr(2);
		// Brace elision descends to the first scalar subobject.
		while ((aggregate(type) || type->kind == H_ARRAY) && !aggregate(value->type)) {
			if (type->kind == H_ARRAY)
				type = type->base;
			else {
				if (!type->members)
					fail("empty aggregate");
				offset += type->members->offset;
				type = type->members->type;
			}
		}
		Expr *e = make_node("init", type, cast_to(value, type), NULL);
		e->offset = offset;
		return e;
	}
	Var *field = type->members;
	Expr *head = NULL, **tail = &head;
	int index = 0, size = 0;
	while (!take("}")) {
		int off = offset;
		Type *t = type;
		if (array) {
			if (take("[")) {
				index = constant(parse_expr(2));
				need("]");
				need("=");
			}
			t = type->base;
			if (index < 0 || !t->size || index >= INT_MAX / t->size)
				fail("bad initializer index");
			off += t->size * index++;
			if (index * t->size > size)
				size = index * t->size;
			if (type->size && size > type->size)
				fail("array initializer too large");
		} else if (aggregate(type)) {
			if (take(".")) {
				char *name = ident();
				field = member(type, name, &off);
				need("=");
			} else if (field)
				off += field->offset;
			if (!field)
				fail("invalid initializer field");
			t = field->type;
		}
		*tail = initializer(t, off);
		if (field && field->bits && *tail)
			(*tail)->var = field;
		while (*tail)
			tail = &(*tail)->next;
		if (field)
			field = field->next;
		if (!take(",")) {
			need("}");
			break;
		}
	}
	if (array && !type->size)
		type->size = size;
	return head;
}

static void definition(Var *v) {
	Scope *save = scope;
	function = v;
	frame = v->type->variadic ? 48 : 0;
	for (Var *p = v->type->members; p; p = p->next) {
		if (!p->name)
			fail("missing parameter name");
		bind(p->name)->var = p;
		allocate(p);
	}
	Expr *body = block();
	emit_function(v, body);
	function = NULL;
	scope = save;
}

static Expr *decl(void) {
	Storage st = {0};
	Type *base = spec(&st);
	Expr *group = make_node("block", ty_void, NULL, NULL);
	Expr **tail = &group->body;
	if (take(";"))
		return group;
	do {
		char *name = NULL;
		Type *type = declarator(base, &name);
		if (!name)
			fail("missing declarator");
		if (st.alias) {
			bind(name)->alias = type;
			continue;
		}
		bool fn = type->kind == H_FUNC;
		bool global = !function || st.local || st.external || fn;
		Scope *old = lookup(name, false);
		Var *v = (!function && old && old->var) ? old->var : variable(name, type, global);
		if (!v->defined)
			v->type = type;
		bind(name)->var = v;
		if (st.local) {
			v->internal = true;
			if (function)
				v->label = sformat(".Lstatic%d", ++serial);
		}
		if (fn) {
			if (!function && take("{")) {
				if (v->defined)
					fail("duplicate function definition");
				v->defined = true;
				definition(v);
				return group;
			}
			continue;
		}
		if (take("=")) {
			v->init = initializer(type, 0);
			v->defined = true;
		}
		if (!st.external)
			v->defined = true;
		if (!global) {
			allocate(v);
			if (v->init) {
				*tail = make_node("initvar", ty_void, NULL, NULL);
				(*tail)->var = v;
				tail = &(*tail)->next;
			}
		}
	} while (take(","));
	need(";");
	return group;
}

Expr *block(void) {
	Scope *save = scope;
	Expr *e = make_node("block", ty_void, NULL, NULL), **tail = &e->body;
	while (!take("}")) {
		Expr *s = statement();
		*tail = s;
		tail = &s->next;
		e->type = s->type;
	}
	scope = save;
	return e;
}

static Expr *condition(void) {
	need("(");
	Expr *e = parse_expr(1);
	need(")");
	return e;
}

static Expr *statement(void) {
	if (take("{"))
		return block();
	Expr *s = make_node(tok->text, ty_void, NULL, NULL);
	if (take(";"))
		return s;
	if (take("return")) {
		if (!take(";")) {
			s->a = cast_to(parse_expr(1), function->type->base);
			need(";");
		}
	} else if (take("if")) {
		s->a = condition();
		s->b = statement();
		if (take("else"))
			s->c = statement();
	} else if (take("while")) {
		s->b = condition();
		s->body = statement();
	} else if (take("do")) {
		s->body = statement();
		need("while");
		s->b = condition();
		need(";");
	} else if (take("for")) {
		Scope *save = scope;
		need("(");
		if (starts_type())
			s->a = decl();
		else if (!take(";")) {
			s->a = parse_expr(1);
			need(";");
		}
		if (!take(";")) {
			s->b = parse_expr(1);
			need(";");
		}
		if (!take(")")) {
			s->c = parse_expr(1);
			need(")");
		}
		s->body = statement();
		scope = save;
	} else if (take("switch")) {
		s->a = condition();
		Expr *prev = active_switch;
		active_switch = s;
		s->body = statement();
		active_switch = prev;
	} else if (at("case") || at("default")) {
		if (!active_switch)
			fail("case outside switch");
		if (take("case"))
			s->value = constant(parse_expr(2));
		else
			advance();
		need(":");
		s->id = ++serial;
		s->cases = active_switch->cases;
		active_switch->cases = s;
		s->body = statement();
	} else if (take("break") || take("continue"))
		need(";");
	else if (take("goto")) {
		s->text = ident();
		need(";");
	} else if (tok->next && eq(tok->next->text, ":")) {
		s->op = "label";
		s->text = ident();
		need(":");
		s->body = statement();
	} else if (starts_type())
		return decl();
	else {
		s = parse_expr(1);
		need(";");
	}
	return s;
}

void parse_unit(void) {
	while (tok->next) {
		if (take(";"))
			continue;
		decl();
	}
	emit_globals();
	emit(".section .note.GNU-stack,\"\",@progbits");
}
