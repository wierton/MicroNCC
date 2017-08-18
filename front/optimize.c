#include "front-com.h"


extern void basic_analysis(node_t *root, node_handler_t handler_table[], size_t table_size);

void optimize_exp_is_id(node_t *root) {
	FLAG_OF(root).side_effect = false;
}

void optimize_exp_is_num(node_t *root) {
	FLAG_OF(root).side_effect = false;
}

void optimize_exp_is_string(node_t *root) {
	FLAG_OF(root).side_effect = false;
}

void optimize_exp_is_literal(node_t *root) {
	FLAG_OF(root).side_effect = false;
}

void optimize_exp_is_lp_exp_rp(node_t *root) {
	node_t *exp = get_child_node_w(root, Exp);
	FLAG_OF(root).side_effect = FLAG_OF(exp).side_effect;
}

void optimize_exp_is_exp_lb_exp_rb(node_t *root) {
	FLAG_OF(root).side_effect = false;
}

void optimize_exp_is_exp_lp_rp(node_t *root) {
	// FIXME:
	FLAG_OF(root).side_effect = true;
}


/*
static node_handler_t optimize_function[] = {
	[AST_Exp_is_STRING_LIST] = optimize_exp_is_string,
};
*/


void optimize(node_t *root) {
	// basic_analysis(root, optimize_function, sizeof(optimize_function) / sizeof(optimize_function[0]));
}
