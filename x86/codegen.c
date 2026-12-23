#include "native.h"
#include "front/ast.h"

static stream_t code;

#define emit(...) do { \
	uint8_t bytes[] = {__VA_ARGS__}; \
	stream_write(&code, bytes, sizeof bytes); \
} while (0)

static void word(uint32_t value) {
	stream_write(&code, &value, sizeof value);
}

static void unsupported(node_t *n) {
	loge("x86-64: unsupported construct at line %d: %s\n",
	     n->location.first_line, node_format(n));
}

void x86_compile(node_t *root, const char *path) {
	node_t *list = get_child_node_w(root, ExtDeclnList);
	node_t *item = list->child;
	if (!item || item->sibling || !get_child_node(item, FuncDef))
		loge("x86-64: expected a definition of main\n");
	node_t *fn = get_child_node_w(item, FuncDef);
	node_t *decl = get_child_node_w(fn, Declr);
	if (strcmp(decl->id, "main")) loge("missing main function\n");
	node_t *body = get_child_node_w(fn, CompSt);
	node_t *stmts = get_child_node(body, StmtList);
	uint32_t status = 0;
	if (stmts) {
		node_t *s = stmts->child;
		if (s->sibling || s->production != AST_Stmt_is_RETURN_Exp_SEMI) unsupported(s);
		node_t *exp = get_child_node_w(s, Exp);
		if (exp->production != AST_Exp_is_NUM || !IS_INT_TYPE(BT_OF(exp))) unsupported(exp);
		status = VAL_OF(exp).u32;
	}
	stream_init(&code);
	emit(0xbf); word(status); // mov edi, status
	emit(0xb8); word(60);     // Linux exit
	emit(0x0f,0x05);
	x86_write_elf(path, &code);
	stream_free(&code);
}
