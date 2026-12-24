#include "host.h"

void emit(char *fmt, ...) {
	va_list ap;
	va_start(ap, fmt);
	vfprintf(output, fmt, ap);
	va_end(ap);
	fputc('\n', output);
}

static char *relocation(Expr *e, long *addend) {
	if (eq(e->op, "cast") || eq(e->op, "addr"))
		return relocation(e->a, addend);
	if (eq(e->op, "var") || eq(e->op, "literal"))
		return e->var->label;
	if (eq(e->op, "string"))
		return sformat(".Lstr%d", e->id);
	if (eq(e->op, "+") || eq(e->op, "-")) {
		char *sym = relocation(e->a, addend);
		if (sym)
			*addend += constant(e->b) * (eq(e->op, "+") ? 1 : -1);
		return sym;
	}
	return NULL;
}

void emit_globals(void) {
	for (Var *v = objects; v; v = v->next) {
		if (!v->defined || v->type->kind == H_FUNC)
			continue;
		int size = v->type->size;
		if (!v->internal)
			emit(".globl %s", v->label);
		emit("%s\n.balign %d\n%s:", v->init ? ".data" : ".bss", v->type->align, v->label);
		if (!v->init) {
			emit(".zero %d", size);
			continue;
		}
		unsigned char *bytes = calloc(size, 1);
		char **refs = calloc(size, sizeof(char *));
		for (Expr *e = v->init; e; e = e->next) {
			int off = e->offset, w = e->type->size;
			if (off < 0 || off > size - w)
				fail("out of range initializer");
			if (eq(e->op, "bytes")) {
				memcpy(bytes + off, e->a->text,
				       w < e->a->type->size ? w : e->a->type->size);
				continue;
			}
			long val = 0;
			char *ref = relocation(e->a, &val);
			if (ref) {
				if (w != 8)
					fail("invalid address initializer");
				refs[off] = ref;
			} else
				val = constant(e->a);
			if (w > 8)
				fail("unsupported static aggregate");
			memcpy(bytes + off, &val, w);
		}
		for (int i = 0; i < size;) {
			if (refs[i]) {
				long addend;
				memcpy(&addend, bytes + i, 8);
				emit(".quad %s%+ld", refs[i], addend);
				i += 8;
			} else
				emit(".byte %d", bytes[i++]);
		}
		free(bytes);
		free(refs);
	}
}
