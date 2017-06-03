#include "front-com.h"

static int idr = 0;

static int lbr = 0;

bool is_print_inter_code = false;

static node_handler_t ast2ir_print_func[];

void exp_print(node_t *root) {
	if(!(root->id)) {
		if(root->pat) {
			logd2("%d:%s <-- %d:%s\n",
					root->location.first_line, root->expr,
					root->pat->location.first_line,
					root->pat->expr);
			exp_print(root->pat);
			logd2("pat: %d:%s set to pat %s\n",
					root->location.first_line, root->expr,
					root->pat->id);
			root->id = root->pat->id;
		} else {
			logd2("nare: %s\n", root->expr);
			ast2ir_print_func[root->production](root);
			logd2("nare: %d:%s set to pat %s\n",
					root->location.first_line, root->expr,
					root->id);
		}
	} else
		logd2("::%s\n", root->expr);
}

void stmt_print(node_t *root) {
	if(root->pat)
		stmt_print(root->pat);
	ast2ir_print_func[root->production](root);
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

	if(!exp1->pat && exp1->refcount == 0) {
		logd2("+%d set to exp1\n", root->refcount);
		root->id = exp1->id;
	} else {
		logd2("+set to new id\n");
		root->id = sformat("t%d", idr++);
	}

	logd2("+:%s = %s + %s\n", root->id, exp1->expr, exp2->expr);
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

	exp1->id = exp2->id;

	logd2("assign: %s = %s\n", exp1->expr, exp2->expr);
	logd2("%s = %s\n", exp1->id, exp2->id);
	logd2("%s = %s\n", root->id, exp1->id);
}

void ast2ir_stmt_is_exp_semi(node_t *root) {}

void ast2ir_stmt_is_if(node_t *root) {
	node_t *exp = get_child_node_w(root, Exp);
	exp_print(exp);
	printf("IF %s == 0 GOTO l%d\n", exp->id, lbr);
}

static node_handler_t ast2ir_print_func[] = {
	[AST_Exp_is_ID] = ast2ir_exp_is_id,
	[AST_Exp_is_NUM] = ast2ir_exp_is_num,
	[AST_Exp_is_Exp_ADD_Exp] = ast2ir_exp_is_exp_add_exp,
	[AST_Exp_is_Exp_SUB_Exp] = ast2ir_exp_is_exp_sub_exp,
	[AST_Exp_is_Exp_ASSIGNOP_Exp] = ast2ir_exp_is_exp_assignop_exp,

	[AST_Stmt_is_Exp_SEMI] = ast2ir_stmt_is_exp_semi,
	[AST_Stmt_is_IF_LP_Exp_RP_Stmt] = ast2ir_stmt_is_if,
};


void ast2ir_print_intercode(node_t *root) {
	if(!root) return;

	if(root->production == AST_Exp_is_WRITE_LP_Exp_RP) {
		node_t *parent = root->parent;
		/*
		while(parent->production != Stmt)
			parent = parent->parent;
		stmt_print(parent);
*/
		node_t *exp = get_child_node_w(root, Exp);
		exp_print(exp);
		printf("WRITE %s\n", exp->id);
	} else if(root->production == AST_Stmt_is_RETURN_Exp_SEMI) {
		node_t *exp = get_child_node_w(root, Exp);
		exp_print(exp);
		printf("RETURN %s\n", exp->id);
	} else {
		ast2ir_print_intercode(root->child);
		ast2ir_print_intercode(root->sibling);
	}
}
