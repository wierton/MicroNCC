#include "host.h"

Scope *scope;
Var *function, *objects;
int frame, serial;
static Type scalars[] = {{H_VOID, 1, 1},      {H_INT, 1, 1},  {H_INT, 1, 1, true}, {H_INT, 2, 2},
                         {H_INT, 2, 2, true}, {H_INT, 4, 4},  {H_INT, 4, 4, true}, {H_INT, 8, 8},
                         {H_INT, 8, 8, true}, {H_REAL, 4, 4}, {H_REAL, 8, 8}};
Type *ty_void = scalars, *ty_char = scalars + 1, *ty_int = scalars + 5, *ty_uint = scalars + 6,
     *ty_long = scalars + 7, *ty_ulong = scalars + 8, *ty_float = scalars + 9,
     *ty_double = scalars + 10;

int aligned(int n, int a) {
	return (n + a - 1) / a * a;
}

Scope *lookup(char *name, bool tag) {
	for (Scope *p = scope; p; p = p->next)
		if ((p->tag != NULL) == tag && eq(p->name, name))
			return p;
	return NULL;
}

Scope *bind(char *name) {
	Scope *p = calloc(1, sizeof(Scope));
	p->name = name;
	p->next = scope;
	scope = p;
	return p;
}

static Type *derived(int kind, Type *base, int size, int align) {
	Type *t = calloc(1, sizeof(Type));
	t->base = base;
	t->kind = kind;
	t->size = size;
	t->align = align;
	return t;
}

Type *pointer(Type *base) {
	return derived(H_PTR, base, 8, 8);
}

Type *decay(Type *t) {
	if (t->kind == H_ARRAY)
		return pointer(t->base);
	if (t->kind == H_FUNC)
		return pointer(t);
	return t;
}

bool aggregate(Type *t) {
	return t->kind == H_RECORD || t->kind == H_UNION;
}

Var *variable(char *name, Type *type, bool global) {
	Var *v = calloc(1, sizeof(Var));
	v->name = name;
	v->type = type;
	if (global) {
		v->next = objects;
		objects = v;
		v->label = name;
	}
	return v;
}

void allocate(Var *v) {
	if (v->type->size <= 0)
		fail("incomplete local type");
	frame = aligned(frame + v->type->size, 8);
	v->offset = -frame;
}

Var *member(Type *t, char *name, int *offset) {
	for (Var *v = t->members; v; v = v->next) {
		if (v->name && eq(v->name, name)) {
			*offset += v->offset;
			return v;
		}
		if (!v->name) {
			Var *m = member(v->type, name, offset);
			if (m) {
				*offset += v->offset;
				return m;
			}
		}
	}
	return NULL;
}

static Type *record(int kind) {
	char *name = at("{") ? NULL : ident();
	Scope *s = name ? lookup(name, true) : NULL;
	Type *t = s ? s->tag : derived(kind, NULL, 0, 1);
	if (name && !s)
		bind(name)->tag = t;
	if (!take("{"))
		return t;
	if (t->members && name) {
		t = derived(kind, NULL, 0, 1);
		bind(name)->tag = t;
	}
	Var **tail = &t->members;
	int bits = 0;
	while (!take("}")) {
		Type *base = spec(NULL);
		do {
			char *id = NULL;
			Type *field = declarator(base, &id);
			Var *v = variable(id, field, false);
			*tail = v;
			tail = &v->next;
			int size = field->size;
			if (field->align > t->align)
				t->align = field->align;
			if (take(":")) {
				v->bits = constant(parse_expr(2));
				if (v->bits <= 0 || v->bits > 32 || size != 4 ||
				    field->kind != H_INT)
					fail("unsupported bit field");
				if (!bits || bits + v->bits > 32) {
					bits = 0;
					t->size = aligned(t->size, 4) + 4;
				}
				v->offset = t->size - 4;
				v->shift = bits;
				bits += v->bits;
			} else if (kind == H_UNION) {
				if (size > t->size)
					t->size = size;
			} else {
				bits = 0;
				v->offset = aligned(t->size, field->align);
				t->size = v->offset + size;
			}
		} while (take(","));
		need(";");
	}
	t->size = aligned(t->size, t->align);
	return t;
}

static Type *enumeration(void) {
	if (!at("{"))
		ident();
	if (take("{")) {
		long n = 0;
		while (!take("}")) {
			char *id = ident();
			if (take("="))
				n = constant(parse_expr(2));
			bind(id)->value = n++;
			if (!take(",")) {
				need("}");
				break;
			}
		}
	}
	return ty_int;
}

static bool qualifier(void) {
	return take("const") || take("volatile") || take("restrict") || take("inline") ||
	       take("register") || take("auto");
}

bool starts_type(void) {
	static char *words[] = {"typedef",  "extern", "static",   "const", "volatile", "inline",
	                        "register", "auto",   "void",     "char",  "short",    "int",
	                        "long",     "signed", "unsigned", "float", "double",   "struct",
	                        "union",    "enum",   NULL};
	for (int i = 0; words[i]; i++)
		if (at(words[i]))
			return true;
	Scope *p = lookup(tok->text, false);
	return p && p->alias;
}

Type *spec(Storage *st) {
	bool uns = false, seen = false;
	int index = 5;
	Type *t = NULL;
	for (;;) {
		if (qualifier())
			continue;
		if (st && take("typedef")) {
			st->alias = true;
			continue;
		}
		if (st && take("extern")) {
			st->external = true;
			continue;
		}
		if (st && take("static")) {
			st->local = true;
			continue;
		}
		if (t)
			break;
		if (take("struct"))
			t = record(H_RECORD);
		else if (take("union"))
			t = record(H_UNION);
		else if (take("enum"))
			t = enumeration();
		else if (take("void"))
			t = ty_void;
		else if (take("double"))
			t = ty_double;
		else if (take("float"))
			t = ty_float;
		else if (take("unsigned"))
			uns = true;
		else if (take("long"))
			index = 7;
		else if (take("short"))
			index = 3;
		else if (take("char"))
			index = 1;
		else if (take("signed") || take("int")) {
		} else {
			if (!seen) {
				Scope *s = lookup(tok->text, false);
				if (!s || !s->alias)
					fail("expected type");
				t = s->alias;
				advance();
				continue;
			}
			break;
		}
		seen = true;
	}
	return t ? t : scalars + index + uns;
}

static Type *suffix(Type *base) {
	if (take("[")) {
		int n = at("]") ? 0 : constant(parse_expr(2));
		need("]");
		Type *elem = suffix(base);
		if (n < 0 || elem->size < 0 || (n && elem->size > INT_MAX / n))
			fail("invalid array size");
		return derived(H_ARRAY, elem, n * elem->size, elem->align);
	}
	if (!take("("))
		return base;
	Type *fn = derived(H_FUNC, base, 1, 1);
	Var **tail = &fn->members;
	if (!take(")")) {
		do {
			if (take("...")) {
				fn->variadic = true;
				break;
			}
			char *name = NULL;
			Type *param = declarator(spec(NULL), &name);
			if (param == ty_void && !name)
				break;
			*tail = variable(name, decay(param), false);
			tail = &(*tail)->next;
		} while (take(","));
		need(")");
	}
	return fn;
}

Type *declarator(Type *base, char **name) {
	while (take("*")) {
		base = pointer(base);
		while (qualifier()) {
		}
	}
	while (take("__attribute__")) {
		need("(");
		need("(");
		need("noinline");
		need(")");
		need(")");
	}
	if (take("(")) {
		// Parse a parenthesized declarator around a placeholder for its outer suffix.
		Type *hole = calloc(1, sizeof(Type));
		hole->align = 1;
		Type *inner = declarator(hole, name);
		need(")");
		Type *outer = suffix(base);
		if (inner == hole)
			return outer;
		*hole = *outer;
		return inner;
	}
	if (isalpha(*tok->text) || *tok->text == '_')
		*name = ident();
	return suffix(base);
}

Type *type_name(void) {
	char *name = NULL;
	return declarator(spec(NULL), &name);
}
