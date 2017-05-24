#include "front-com.h"

extern int scope_depth;

// assume sformat can be replaced by a faster solution

void redirect(node_t *root) {
	ident_info_t *ii = find_identifier(root->expr);
	if(ii) {
		root->pat = ii->node;
	} else {
		push_identifier(root->expr, root->dt, root);
	}
}

void reweight(node_t *root) {
	if(root->height > 0) return;

	ident_info_t *ii = find_identifier(root->expr);
	if(ii) {
		root->height = ii->node->height;
	}
}

void optimize_exp_is_id(node_t *root) {
	node_t *idnode = get_child_node_w(root, ID);
	root->expr = sformat("%d@%s", scope_depth, idnode->id);

	root->height = 0;
	redirect(root);
}

void optimize_exp_is_num(node_t *root) {
	char *num = NULL;
	if(root->dt->bt == SpecTypeInt32)
		num = sformat("#%d", root->eni.i32);
	else
		num = sformat("#%f", root->eni.f32);
	root->height = 0;
	root->id = root->expr = num;
}

void optimize_exp_is_lp_exp_rp(node_t *root) {
	node_t *exp = get_child_node_w(root, Exp);
	root->expr = sformat("(%s)", exp->expr);

	redirect(root);
}

void optimize_exp_is_exp_add_exp(node_t *root) {
	node_t *exp1 = get_child_node_w(root, Exp);
	node_t *exp2 = get_child_node_with_skip_w(root, Exp, 1);

	/* important! */
	reweight(exp1);
	reweight(exp2);

	root->expr = sformat("%s+%s", exp1->expr, exp2->expr);

	root->height = MAX(exp1->height, exp2->height) + 1;

	ident_info_t *ii = find_identifier(root->expr);
	if(ii)
	printf("[%s]:%d `%d` = %d op %d\n", root->expr, root->location.first_line, ii->node->height, exp1->height, exp2->height);
	if(ii && ii->node->height >= root->height) {
		root->pat = ii->node;
	} else if(ii) {
		ii->node = root;
	} else {
		push_identifier(root->expr, root->dt, root);
	}
}

void optimize_exp_is_exp_sub_exp(node_t *root) {
}

void optmize_exp_is_exp_assignop_exp(node_t *root) {
	node_t *exp1 = get_child_node_w(root, Exp);
	node_t *exp2 = get_child_node_with_skip_w(root, Exp, 1);

	ident_info_t *ii = find_identifier(exp1->expr);
	ii->node = exp1;

	printf("[%s]%d: %d --> %d\n", exp1->expr, exp1->location.first_line, exp1->height, exp2->height);
	exp1->height = exp2->height;
	exp1->pat = exp2;
}


static node_handler_t optimize_function[] = {
	[AST_Exp_is_ID] = optimize_exp_is_id,
	[AST_Exp_is_NUM] = optimize_exp_is_num,
	[AST_Exp_is_Exp_ADD_Exp] = optimize_exp_is_exp_add_exp,
	[AST_Exp_is_Exp_SUB_Exp] = optimize_exp_is_exp_sub_exp,
	[AST_Exp_is_Exp_ASSIGNOP_Exp] = optmize_exp_is_exp_assignop_exp,
};

node_handler_t get_safe_opt_func(int production) {
	if(production < sizeof(optimize_function)/sizeof(optimize_function[0])) {
		return optimize_function[production];
	}else{
		return NULL;
	}
}


void optimize(node_t *root) {
	if(root->production != 0) {
		int production = root->production;
		node_handler_t func = get_safe_opt_func(production);
		if(func) func(root);
	}
}
