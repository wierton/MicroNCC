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
	node_t *numnode = get_child_node_w(root, NUM);
	if(numnode->dt->bt == SpecTypeInt)
		num = sformat("#%d", numnode->eni.i32);
	else
		num = sformat("#%f", numnode->eni.f32);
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

	/* reorder */

	/* important! */
	reweight(exp1);
	reweight(exp2);

	root->expr = sformat("%s+%s", exp1->expr, exp2->expr);

	root->height = MAX(exp1->height, exp2->height) + 1;

	ident_info_t *ii = find_identifier(root->expr);
	//if(ii)
	//printf("[%s]:%d `%d` = %d op %d\n", root->expr, root->location.first_line, ii->node->height, exp1->height, exp2->height);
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

	//printf("[%s]%d: %d --> %d\n", exp1->expr, exp1->location.first_line, exp1->height, exp2->height);
	exp1->height = exp2->height;
	exp1->pat = exp2;
}

void calculate_refcount(node_t *root) {
	if(root->pat) {
		logd("%d:%d:%s ==> %d:%d:%s ref++\n",
				root->location.first_line,
				root->location.first_column,
				root->expr,
				root->pat->location.first_line,
				root->pat->location.first_column,
				root->pat->expr);
		root->pat->refcount ++;
		calculate_refcount(root->pat);
	}

	node_t *child = root->child;
	while(child) {
		if(child->token == Exp)
			calculate_refcount(child);
		child = child->sibling;
	}
}

void optimize_exp_is_write(node_t *root) {
	node_t *exp = get_child_node_w(root, Exp);
	calculate_refcount(exp);
}

void optimize_stmt_is_return_exp(node_t *root) {
	node_t *exp = get_child_node_w(root, Exp);
	calculate_refcount(exp);
}

void optimize_stmt_is_if(node_t *root) {
	node_t *stmt = get_child_node_w(root, Stmt);

	if(stmt->production != AST_Stmt_is_CompSt) {
		stmt->pat = root;
	} else {
		node_t *stmtlist = get_child_node_dw(root, 2, CompSt, StmtList);
		while(stmtlist) {
			node_t *substmt = get_child_node_w(stmtlist, Stmt);
			substmt->pat = root;
			stmtlist = get_child_node_w(stmtlist, StmtList);
		}
	}
}

static node_handler_t optimize_function[] = {
	[AST_Exp_is_ID] = optimize_exp_is_id,
	[AST_Exp_is_NUM] = optimize_exp_is_num,
	[AST_Exp_is_Exp_ADD_Exp] = optimize_exp_is_exp_add_exp,
	[AST_Exp_is_Exp_SUB_Exp] = optimize_exp_is_exp_sub_exp,
	[AST_Exp_is_Exp_ASSIGNOP_Exp] = optmize_exp_is_exp_assignop_exp,
	[AST_Exp_is_WRITE_LP_Exp_RP] = optimize_exp_is_write,
	[AST_Stmt_is_RETURN_Exp_SEMI] = optimize_stmt_is_return_exp,
	[AST_Stmt_is_IF_LP_Exp_RP_Stmt] = optimize_stmt_is_if,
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
