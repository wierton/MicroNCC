#include "host.h"

void normalize(Type *t) {
	if (t->kind != H_INT)
		return;
	if (t->size == 1)
		emit(t->uns ? "movzbq %%al,%%rax" : "movsbq %%al,%%rax");
	if (t->size == 2)
		emit(t->uns ? "movzwq %%ax,%%rax" : "movswq %%ax,%%rax");
	if (t->size == 4)
		emit(t->uns ? "mov %%eax,%%eax" : "movslq %%eax,%%rax");
}

static void load(Type *t, Var *field) {
	if (aggregate(t) || t->kind == H_ARRAY || t->kind == H_FUNC)
		return;
	if (t->size == 1)
		emit("movzbl (%%rax),%%eax");
	else if (t->size == 2)
		emit("movzwl (%%rax),%%eax");
	else if (t->size == 4)
		emit("mov (%%rax),%%eax");
	else
		emit("mov (%%rax),%%rax");
	if (field && field->bits) {
		emit("shl $%d,%%eax", 32 - field->bits - field->shift);
		emit(t->uns ? "shr $%d,%%eax" : "sar $%d,%%eax", 32 - field->bits);
	}
	normalize(t);
}

// Store rax through rdi, keeping the assigned value available as an expression.
static void store_value(Type *t, Var *field) {
	if (aggregate(t)) {
		emit("mov %%rax,%%rsi\nmov %%rdi,%%rax\nmov $%d,%%ecx\nrep movsb", t->size);
	} else if (field && field->bits) {
		unsigned mask = ~0u >> (32 - field->bits);
		emit("and $%u,%%eax\nmov %%eax,%%ecx\nshl $%d,%%ecx", mask, field->shift);
		emit("andl $%u,(%%rdi)\nor %%ecx,(%%rdi)", ~(mask << field->shift));
	} else if (t->size == 1)
		emit("mov %%al,(%%rdi)");
	else if (t->size == 2)
		emit("mov %%ax,(%%rdi)");
	else if (t->size == 4)
		emit("mov %%eax,(%%rdi)");
	else
		emit("mov %%rax,(%%rdi)");
}

static void initialize(Var *v) {
	if (aggregate(v->type) || v->type->kind == H_ARRAY)
		emit("lea %d(%%rbp),%%rdi\nxor %%eax,%%eax\nmov $%d,%%ecx\nrep stosb", v->offset,
		     v->type->size);
	for (Expr *e = v->init; e; e = e->next) {
		generate(e->a);
		emit("lea %d(%%rbp),%%rdi", v->offset + e->offset);
		if (eq(e->op, "bytes")) {
			int n = e->type->size;
			if (n > e->a->type->size)
				n = e->a->type->size;
			emit("mov %%rax,%%rsi\nmov $%d,%%ecx\nrep movsb", n);
		} else
			store_value(e->type, e->var);
	}
}

static void address(Expr *e) {
	if (eq(e->op, "var") || eq(e->op, "literal")) {
		Var *v = e->var;
		if (v->label)
			emit("lea %s(%%rip),%%rax", v->label);
		else {
			if (eq(e->op, "literal"))
				initialize(v);
			emit("lea %d(%%rbp),%%rax", v->offset);
		}
	} else if (eq(e->op, "deref"))
		generate(e->a);
	else if (eq(e->op, "field")) {
		generate(e->a);
		emit("add $%d,%%rax", e->offset);
	} else if (eq(e->op, "string"))
		emit("lea .Lstr%d(%%rip),%%rax", e->id);
	else
		fail("expected addressable expression");
}

void memory_expr(Expr *e) {
	if (eq(e->op, "addr"))
		address(e->a);
	else if (eq(e->op, "initvar"))
		initialize(e->var);
	else if (eq(e->op, "assign")) {
		address(e->a);
		push_rax();
		if (e->value)
			load(e->type, e->a->var);
		generate(e->b);
		pop_reg("%rdi");
		store_value(e->type, e->a->var);
	} else if (eq(e->op, "update")) {
		address(e->a);
		emit("mov %%rax,%%rdi");
		load(e->type, e->a->var);
		if (e->value)
			emit("mov %%rax,%%rdx");
		int scale = e->type->kind == H_PTR ? e->type->base->size : 1;
		emit("add $%ld,%%rax", e->b->value * scale);
		normalize(e->type);
		store_value(e->type, e->a->var);
		if (e->value)
			emit("mov %%rdx,%%rax");
	} else {
		address(e);
		load(e->type, e->var);
	}
}
