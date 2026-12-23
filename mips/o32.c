#include "o32.h"
#include "mips.h"

stream_t mips_text;
int mips_depth;
static vec_t locals, functions, calls;
static int frame_size;
static type_t *return_type;

typedef struct {
	const char *name;
	size_t position;
	unsigned arity;
	node_t *origin;
} symbol_site;

static int bind_local(const char *name) {
	int slot = 4 * (int)vector_size(&locals) + 4;
	if (slot > 32760) loge("mipsel: stack frame too large\n");
	vector_push(&locals, &name);
	// Reuse slots after leaving each lexical scope.
	if (slot > frame_size) frame_size = slot;
	return -slot;
}

int mips_local(node_t *n) {
	node_t *id = get_child_node(n, ID);
	if (!id) reject(n, "expected a local variable\n");
	const char **names = vector_ptr(&locals);
	for (size_t i = vector_size(&locals); i--;)
		if (!strcmp(names[i], id->id)) return -4 * (int)(i + 1);
	reject(n, "unknown local '%s'\n", id->id);
}

static void declaration(node_t *n) {
	node_t *list = get_child_node(n, InitorDeclrList);
	for (node_t *v = list ? list->child : NULL; v; v = v->sibling) {
		if (QNC_OF(v).class == ClassTypedef) continue;
		if (!scalar(v->dt) || QNC_OF(v).class == ClassStatic || QNC_OF(v).class == ClassExtern)
			reject(v, "expected an automatic 32-bit integer or pointer\n");
		int slot = bind_local(get_child_node_w(v, Declr)->id);
		node_t *init = get_child_node(v, Exp);
		if (init) {
			mips_expression(init);
			imm(43, V0, FP, slot);
		}
	}
}

static void call(const char *name, unsigned count, node_t *n) {
	symbol_site site = {name, mips_text.size, count, n};
	vector_push(&calls, &site);
	ins(0); // jal resolved after the last definition
	ins(0);
}

void mips_call(node_t *n) {
	node_t *callee = get_child_node_w(n, Exp);
	node_t *id = get_child_node(callee, ID);
	if (!id || BT_OF(callee) != BT_FUNCTION) reject(n, "expected a direct call\n");
	node_t *list = get_child_node(n, ExpList);
	node_t *first = list ? list->child : NULL;
	unsigned count = 0;
	for (node_t *arg = first; arg; arg = arg->sibling)
		if (++count > 8190) reject(n, "too many arguments\n");
	int bytes = count < 4 ? 16 : (count * 4 + 7) & ~7u;
	adjust_sp(-bytes);
	unsigned i = 0;
	for (node_t *arg = first; arg; arg = arg->sibling) {
		mips_expression(arg);
		imm(43, V0, SP, 4 * i++);
	}
	for (i = 0; i < count && i < 4; i++)
		imm(35, A0 + i, SP, 4 * i);
	call(id->id, count, n);
	adjust_sp(bytes);
}

static void branch_case(uint32_t value, size_t target) {
	load_imm(T0, value);
	patch(branch(4, V0, T0), target);
}
static void emit_return(void) {
	move_reg(SP, FP);
	imm(35, RA, SP, 4);
	imm(35, FP, SP, 0);
	adjust_sp(8);
	ret();
}
static void convert_expression(node_t *n, type_t *target) {
	(void)target;
	mips_expression(n);
}
#define code mips_text
#define depth mips_depth
#define expression mips_expression
#include "codegen/statements.inc"
#undef expression
#undef depth
#undef code

static void function(node_t *fn) {
	node_t *decl = get_child_node_w(fn, Declr);
	type_t *type = decl->dt;
	if (type->bt != BT_FUNCTION || type->ellipsis ||
	    (!scalar(type->ret) && type->ret->bt != BT_VOID))
		reject(decl, "unsupported function signature\n");
	return_type = type->ret;
	symbol_site f = {decl->id, mips_text.size, 0, decl};
	vector_clear(&locals);
	frame_size = 0;
	adjust_sp(-8);
	imm(43, RA, SP, 4);
	imm(43, FP, SP, 0);
	move_reg(FP, SP);
	size_t frame = mips_text.size;
	adjust_sp(0);
	for (func_arg_t *a = type->fa; a; a = a->next) {
		if (!a->id || !scalar(a->dt)) reject(decl, "expected named word parameters\n");
		unsigned i = f.arity++;
		if (i >= 8190) reject(decl, "too many arguments\n");
		if (i >= 4) imm(35, T0, FP, 8 + 4 * i);
		imm(43, i < 4 ? A0 + i : T0, FP, bind_local(a->id));
	}
	vector_push(&functions, &f);
	vector_init(&labels, sizeof(label_t));
	compound(get_child_node_w(fn, CompSt));
	finish_labels();
	move_reg(V0, ZERO);
	emit_return();
	int16_t offset = -((frame_size + 7) & ~7);
	memcpy((char *)mips_text.p + frame, &offset, 2);
}

static void resolve_calls(void) {
	symbol_site *sites = vector_ptr(&calls);
	for (size_t i = 0; i < vector_size(&calls); i++) {
		symbol_site *c = &sites[i], *defs = vector_ptr(&functions);
		size_t j = 0;
		while (j < vector_size(&functions) && strcmp(defs[j].name, c->name))
			j++;
		if (j == vector_size(&functions)) {
			bool newline = !strcmp(c->name, "puts");
			if (!newline && strcmp(c->name, "putchar"))
				reject(c->origin, "undefined function '%s'\n", c->name);
			symbol_site builtin = {c->name, mips_text.size, 1, NULL};
			vector_push(&functions, &builtin);
			defs = vector_ptr(&functions);
			mips_output_builtin(newline);
		}
		if (i && c->arity != defs[j].arity)
			reject(c->origin, "wrong argument count for '%s'\n", c->name);
		if (!i && defs[j].arity != 0 && defs[j].arity != 2)
			reject(c->origin, "expected main(void) or main(int, char **)\n");
		uint32_t jal = (3u << 26) | ((TEXT_BASE + defs[j].position) >> 2);
		memcpy((char *)mips_text.p + c->position, &jal, 4);
	}
}

void mips_linux_compile(node_t *root, const char *path) {
	if (!root) loge("missing main function\n");
	stream_init(&mips_text);
	vector_init(&locals, sizeof(const char *));
	vector_init(&functions, sizeof(symbol_site));
	vector_init(&calls, sizeof(symbol_site));
	mips_start();
	call("main", 0, root);
	mips_exit();
	node_t *list = get_child_node_w(root, ExtDeclnList);
	for (node_t *item = list->child; item; item = item->sibling) {
		node_t *fn = get_child_node(item, FuncDef);
		if (fn)
			function(fn);
		else {
			node_t *decl = get_child_node_w(item, Decln);
			node_t *vars = get_child_node(decl, InitorDeclrList);
			for (node_t *v = vars ? vars->child : NULL; v; v = v->sibling)
				if (BT_OF(v) != BT_FUNCTION && QNC_OF(v).class != ClassTypedef)
					reject(v, "global storage is not supported\n");
		}
	}
	resolve_calls();
	mips_write_linux(path);
	vector_free(&locals);
	vector_free(&calls);
	vector_free(&functions);
	stream_free(&mips_text);
}
