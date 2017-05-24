#include "front-com.h"

static int idr = 0;

bool is_print_inter_code = false;

static node_handler_t ast2ir_print_func[];

void exp_print(node_t *root) {
	if(!(root->id)) {
		if(root->pat) {
			ast2ir_print_func[root->production](root->pat);
			printf("%d:%s <-- %d:%s\n", root->location.first_line,
					root->expr, root->pat->location.first_line,
					root->pat->expr);
		} else {
			ast2ir_print_func[root->production](root);
		}
	} else
		printf("::%s\n", root->expr);
}

void ast2ir_exp_is_id(node_t *root) {
	root->id = sformat("t%d", idr++);
}

void ast2ir_exp_is_num(node_t *root) {

}

void ast2ir_exp_is_exp_add_exp(node_t *root) {
	node_t *exp1 = get_child_node_w(root, Exp);
	node_t *exp2 = get_child_node_with_skip_w(root, Exp, 1);

	exp_print(exp1);
	exp_print(exp2);

	root->id = exp1->id;

	printf("%s = %s + %s\n", root->id, exp1->id, exp2->id);
}

void ast2ir_exp_is_exp_sub_exp(node_t *root) {
	node_t *exp1 = get_child_node_w(root, Exp);
	node_t *exp2 = get_child_node_with_skip_w(root, Exp, 1);

	if(exp1->pat) exp_print(exp1);
	if(exp2->pat) exp_print(exp2);

	root->id = sformat("t%d", idr++);

	printf("%s = %s - %s\n", root->id, exp1->id, exp2->id);
}

void ast2ir_exp_is_exp_assignop_exp(node_t *root) {
	node_t *exp1 = get_child_node_w(root, Exp);
	node_t *exp2 = get_child_node_with_skip_w(root, Exp, 1);

	exp_print(exp2);
	exp_print(exp1);

	root->id = exp1->id;

	printf("%s = %s\n", exp1->id, exp2->id);
	printf("%s = %s\n", root->id, exp1->id);
}

static node_handler_t ast2ir_print_func[] = {
	[AST_Exp_is_ID] = ast2ir_exp_is_id,
	[AST_Exp_is_NUM] = ast2ir_exp_is_num,
	[AST_Exp_is_Exp_ADD_Exp] = ast2ir_exp_is_exp_add_exp,
	[AST_Exp_is_Exp_SUB_Exp] = ast2ir_exp_is_exp_sub_exp,
	[AST_Exp_is_Exp_ASSIGNOP_Exp] = ast2ir_exp_is_exp_assignop_exp,
};


void ast2ir_print_intercode(node_t *root) {
	if(!root) return;

	if(root->production == AST_Exp_is_WRITE_LP_Exp_RP) {
		node_t *exp = get_child_node_w(root, Exp);
		exp_print(exp);
		printf("WRITE %s\n", exp->id);
	} else {
		ast2ir_print_intercode(root->child);
		ast2ir_print_intercode(root->sibling);
	}
}
