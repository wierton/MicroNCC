#include "asm.h"

// The expression stack holds one eightbyte per scalar. Aggregates use their
// address until an ABI boundary where integer-class records occupy 1-2 slots.
int stack_depth;
static int named_gp;
static char *regs[] = {"%rdi", "%rsi", "%rdx", "%rcx", "%r8", "%r9"};
void push_rax(void) {
	emit("push %%rax");
	stack_depth++;
}

void pop_reg(char *reg) {
	emit("pop %s", reg);
	stack_depth--;
}

static int slots(Type *t) {
	if (aggregate(t)) {
		if (t->size > 16)
			fail("record larger than two ABI slots");
		return t->size > 8 ? 2 : 1;
	}
	return 1;
}

static void from_xmm(Type *t) {
	if (t->kind == H_REAL)
		emit(t->size == 4 ? "movd %%xmm0,%%eax" : "movq %%xmm0,%%rax");
}

static void to_xmm(Type *t) {
	if (t->kind == H_REAL)
		emit(t->size == 4 ? "movd %%eax,%%xmm0" : "movq %%rax,%%xmm0");
}

void gen_call(Expr *e) {
	int count = 0;
	for (Expr *a = e->b; a; a = a->next)
		count++;
	Expr **args = calloc(count + 1, sizeof(Expr *));
	int i = count;
	for (Expr *a = e->b; a; a = a->next)
		args[--i] = a;
	int gp = 0, fp = 0, stack = 0;
	for (i = 0; i < count; i++) {
		Expr *a = args[i];
		int n = slots(a->type);
		if (a->type->kind == H_REAL && fp < 8)
			a->arg_reg = 7 + fp++;
		else if (a->type->kind != H_REAL && gp + n <= 6) {
			a->arg_reg = gp + 1;
			gp += n;
		} else {
			a->arg_reg = 0;
			stack += n;
		}
	}
	generate(e->a);
	push_rax();
	int pad = (stack_depth + stack) & 1;
	if (pad)
		push_rax();
	// Stack arguments must be below all temporary register arguments.
	for (int pass = 0; pass < 2; pass++) {
		for (i = count - 1; i >= 0; i--) {
			Expr *a = args[i];
			if ((a->arg_reg != 0) != pass)
				continue;
			generate(a);
			if (aggregate(a->type)) {
				if (slots(a->type) == 2) {
					emit("pushq 8(%%rax)");
					stack_depth++;
				}
				emit("mov (%%rax),%%rax");
			}
			push_rax();
		}
	}
	for (i = 0; i < count; i++) {
		Expr *a = args[i];
		if (!a->arg_reg)
			continue;
		if (a->arg_reg >= 7) {
			pop_reg("%rax");
			emit("movq %%rax,%%xmm%d", a->arg_reg - 7);
		} else
			for (int j = 0; j < slots(a->type); j++)
				pop_reg(regs[a->arg_reg - 1 + j]);
	}
	emit("mov $%d,%%eax\ncall *%d(%%rsp)", fp, (stack + pad) * 8);
	emit("add $%d,%%rsp", (stack + pad + 1) * 8);
	stack_depth -= stack + pad + 1;
	if (e->var) {
		int off = e->var->offset;
		emit("mov %%rax,%d(%%rbp)", off);
		if (slots(e->type) == 2)
			emit("mov %%rdx,%d(%%rbp)", off + 8);
		emit("lea %d(%%rbp),%%rax", off);
	} else {
		from_xmm(e->type);
		normalize(e->type);
	}
	free(args);
}

void gen_va(Expr *e) {
	generate(e->a);
	if (eq(e->op, "va_start")) {
		emit("movl $%d,(%%rax)\nmovl $48,4(%%rax)", named_gp * 8);
		emit("lea 16(%%rbp),%%rcx\nmov %%rcx,8(%%rax)");
		emit("lea -48(%%rbp),%%rcx\nmov %%rcx,16(%%rax)");
	} else {
		if (aggregate(e->type) || e->type->kind == H_REAL)
			fail("va_arg needs integer or pointer");
		int id = ++serial;
		emit("mov (%%rax),%%ecx\ncmp $48,%%ecx\njae .Loverflow%d", id);
		emit("add 16(%%rax),%%rcx\naddl $8,(%%rax)\njmp .Lva%d", id);
		emit(".Loverflow%d:\nmov 8(%%rax),%%rcx\naddq $8,8(%%rax)", id);
		emit(".Lva%d:\nmov (%%rcx),%%rax", id);
		normalize(e->type);
	}
}

void x86_asm_return(Type *t) {
	if (aggregate(t)) {
		if (slots(t) == 2)
			emit("mov 8(%%rax),%%rdx");
		emit("mov (%%rax),%%rax");
	} else
		to_xmm(t);
	emit("leave\nret");
}

void emit_function(Var *v, Expr *body) {
	emit(".text");
	if (!v->internal)
		emit(".globl %s", v->name);
	emit(".type %s,@function\n%s:", v->name, v->name);
	emit("push %%rbp\nmov %%rsp,%%rbp\nsub $%d,%%rsp", aligned(frame, 16));
	int gp = 0, fp = 0, stack = 16;
	if (v->type->variadic) {
		for (int i = 0; i < 6; i++)
			emit("mov %s,%d(%%rbp)", regs[i], -48 + i * 8);
	}
	for (Var *p = v->type->members; p; p = p->next) {
		int n = slots(p->type);
		if (p->type->kind == H_REAL && fp < 8)
			emit("movq %%xmm%d,%d(%%rbp)", fp++, p->offset);
		else if (p->type->kind != H_REAL && gp + n <= 6) {
			for (int i = 0; i < n; i++)
				emit("mov %s,%d(%%rbp)", regs[gp++], p->offset + i * 8);
		} else {
			for (int i = 0; i < n; i++) {
				emit("mov %d(%%rbp),%%rax\nmov %%rax,%d(%%rbp)", stack,
				     p->offset + i * 8);
				stack += 8;
			}
		}
	}
	named_gp = gp;
	stack_depth = 0;
	generate(body);
	if (stack_depth)
		fail("unbalanced expression stack");
	emit("xor %%eax,%%eax\nleave\nret\n.size %s,.-%s", v->name, v->name);
}
