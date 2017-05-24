#include "front-com.h"

bool is_print_inter_code = false;

void _ast2ir_exp_is_id(node_t *root) {
}

static void (*_ast2ir_print_func[])(node_t *root) = {
};


void _ast2ir_print_intercode(node_t *root) {
	if(!root) return;

	if(_ast2ir_print_func[root->production]) {
		_ast2ir_print_func[root->production](root);
	} else {
		_ast2ir_print_intercode(root->child);
		_ast2ir_print_intercode(root->sibling);
	}
}
