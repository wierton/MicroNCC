#include "mem/mem.h"
#include "front/node.h"
#include "front/ast.h"
#include "front/scope.h"




void mips_translate_exp_is_exp_add_exp(node_t *root) {
}





static node_handler_t mips_translate_handler[] = {
	[AST_Exp_is_Exp_ADD_Exp] = NULL,
	[AST_Exp_is_BAD_NODE] = NULL,
};

#define NR_HANDLER ( sizeof(mips_translate_handler) / sizeof(mips_translate_handler[0]) )


void mips_translate_free_traverse(node_t *root) {
	int prod = root->production;
	if(prod < NR_HANDLER && mips_translate_handler[prod]) {
		mips_translate_handler[prod](root);
	} else {
		mips_translate_free_traverse(root->child);
		mips_translate_free_traverse(root->sibling);
	}
}
