#include "asm.h"

static int loop_exit, loop_next;
static void convert(Type *a, Type *b) {
	if (a->kind == H_REAL || b->kind == H_REAL) {
		if (a->kind == H_REAL) {
			emit(a->size == 4 ? "movd %%eax,%%xmm0\ncvtss2sd %%xmm0,%%xmm0"
			                  : "movq %%rax,%%xmm0");
		} else
			emit("cvtsi2sdq %%rax,%%xmm0");
		if (b->kind == H_REAL) {
			emit(b->size == 4 ? "cvtsd2ss %%xmm0,%%xmm0\nmovd %%xmm0,%%eax"
			                  : "movq %%xmm0,%%rax");
		} else
			emit("cvttsd2siq %%xmm0,%%rax");
	}
	normalize(b);
}

static void compare(char *op, bool uns) {
	char *cc = NULL;
	if (eq(op, "=="))
		cc = "e";
	if (eq(op, "!="))
		cc = "ne";
	if (eq(op, ">"))
		cc = uns ? "a" : "g";
	if (eq(op, "<"))
		cc = uns ? "b" : "l";
	if (eq(op, ">="))
		cc = uns ? "ae" : "ge";
	if (eq(op, "<="))
		cc = uns ? "be" : "le";
	if (!cc)
		fail(sformat("unknown operator %s", op));
	emit("set%s %%al\nmovzbl %%al,%%eax", cc);
}

static void arithmetic(Expr *e) {
	Type *t = e->a->type;
	bool uns = t->uns || t->kind == H_PTR;
	char *op = e->op;
	generate(e->a);
	push_rax();
	generate(e->b);
	emit("mov %%rax,%%rcx");
	pop_reg("%rax");
	if (t->kind == H_REAL) {
		char *suffix = t->size == 4 ? "ss" : "sd";
		emit("movq %%rax,%%xmm0\nmovq %%rcx,%%xmm1");
		if (eq(op, "+"))
			emit("add%s %%xmm1,%%xmm0", suffix);
		else if (eq(op, "-"))
			emit("sub%s %%xmm1,%%xmm0", suffix);
		else if (eq(op, "*"))
			emit("mul%s %%xmm1,%%xmm0", suffix);
		else if (eq(op, "/"))
			emit("div%s %%xmm1,%%xmm0", suffix);
		else {
			emit("ucomi%s %%xmm1,%%xmm0", suffix);
			compare(op, true);
			return;
		}
		emit("movq %%xmm0,%%rax");
		return;
	}
	if (eq(op, "+"))
		emit("add %%rcx,%%rax");
	else if (eq(op, "-"))
		emit("sub %%rcx,%%rax");
	else if (eq(op, "*"))
		emit("imul %%rcx,%%rax");
	else if (eq(op, "/") || eq(op, "%")) {
		emit(uns ? "xor %%edx,%%edx\ndiv %%rcx" : "cqto\nidiv %%rcx");
		if (eq(op, "%"))
			emit("mov %%rdx,%%rax");
	} else if (eq(op, "<<"))
		emit("shl %%cl,%%rax");
	else if (eq(op, ">>"))
		emit(uns ? "shr %%cl,%%rax" : "sar %%cl,%%rax");
	else if (eq(op, "&"))
		emit("and %%rcx,%%rax");
	else if (eq(op, "|"))
		emit("or %%rcx,%%rax");
	else if (eq(op, "^"))
		emit("xor %%rcx,%%rax");
	else {
		emit("cmp %%rcx,%%rax");
		compare(op, uns);
	}
	normalize(e->type);
}

static void test(Expr *e) {
	generate(e);
	if (e->type == ty_float)
		emit("shl %%eax");
	else if (e->type == ty_double)
		emit("shl %%rax");
	emit("test %%rax,%%rax");
}

static void control(Expr *e) {
	int id = ++serial;
	char *op = e->op;
	if (eq(op, "?") || eq(op, "if")) {
		test(e->a);
		emit("jz .Lelse%d", id);
		generate(e->b);
		emit("jmp .Lend%d\n.Lelse%d:", id, id);
		generate(e->c);
	} else if (eq(op, "&&") || eq(op, "||")) {
		test(e->a);
		emit(eq(op, "&&") ? "jz .Lbool%d" : "jnz .Lbool%d", id);
		test(e->b);
		emit(".Lbool%d:\nsetne %%al\nmovzbl %%al,%%eax", id);
	} else if (eq(op, "switch")) {
		int save = loop_exit;
		loop_exit = id;
		int def = 0;
		generate(e->a);
		for (Expr *c = e->cases; c; c = c->cases) {
			if (eq(c->op, "default"))
				def = c->id;
			else
				emit("movabs $%ld,%%rcx\ncmp %%rcx,%%rax\nje .Lcase%d", c->value,
				     c->id);
		}
		if (def)
			emit("jmp .Lcase%d", def);
		else
			emit("jmp .Lend%d", id);
		generate(e->body);
		loop_exit = save;
	} else {
		int save = loop_exit, prev = loop_next;
		loop_exit = id;
		loop_next = id;
		generate(e->a);
		emit(".Lstart%d:", id);
		if (!eq(op, "do") && e->b) {
			test(e->b);
			emit("jz .Lend%d", id);
		}
		generate(e->body);
		emit(".Lnext%d:", id);
		generate(e->c);
		if (eq(op, "do")) {
			test(e->b);
			emit("jnz .Lstart%d", id);
		} else
			emit("jmp .Lstart%d", id);
		loop_exit = save;
		loop_next = prev;
	}
	emit(".Lend%d:", id);
}

void generate(Expr *e) {
	if (!e)
		return;
	char *op = e->op;
	if (eq(op, "old") || eq(op, ";"))
		return;
	if (eq(op, "block")) {
		for (Expr *s = e->body; s; s = s->next)
			generate(s);
	} else if (eq(op, "num"))
		emit("movabs $%ld,%%rax", e->value);
	else if (eq(op, "cast")) {
		generate(e->a);
		convert(e->a->type, e->type);
	} else if (eq(op, "call"))
		gen_call(e);
	else if (eq(op, "va_start") || eq(op, "va_arg"))
		gen_va(e);
	else if (eq(op, "var") || eq(op, "field") || eq(op, "string") || eq(op, "addr") ||
	         eq(op, "deref") || eq(op, "literal") || eq(op, "assign") || eq(op, "update") ||
	         eq(op, "initvar"))
		memory_expr(e);
	else if (eq(op, "if") || eq(op, "?") || eq(op, "&&") || eq(op, "||") || eq(op, "for") ||
	         eq(op, "while") || eq(op, "do") || eq(op, "switch"))
		control(e);
	else if (eq(op, "return")) {
		generate(e->a);
		x86_asm_return(function->type->base);
	} else if (eq(op, "break"))
		emit("jmp .Lend%d", loop_exit);
	else if (eq(op, "continue"))
		emit("jmp .Lnext%d", loop_next);
	else if (eq(op, "case") || eq(op, "default")) {
		emit(".Lcase%d:", e->id);
		generate(e->body);
	} else if (eq(op, "label")) {
		emit(".L%s.%s:", function->name, e->text);
		generate(e->body);
	} else if (eq(op, "goto"))
		emit("jmp .L%s.%s", function->name, e->text);
	else if (eq(op, ",")) {
		generate(e->a);
		generate(e->b);
	} else if (eq(op, "!")) {
		test(e->a);
		emit("sete %%al\nmovzbl %%al,%%eax");
	} else if (eq(op, "~")) {
		generate(e->a);
		emit("not %%rax");
		normalize(e->type);
	} else if (eq(op, "__builtin_bswap32")) {
		generate(e->a);
		emit("bswap %%eax");
	} else if (eq(op, "__builtin_bswap16")) {
		generate(e->a);
		emit("rol $8,%%ax\nmovzwl %%ax,%%eax");
	} else
		arithmetic(e);
}
