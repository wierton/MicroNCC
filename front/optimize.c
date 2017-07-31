#include "front-com.h"


extern void basic_analysis(node_t *root, node_handler_t handler_table[], size_t table_size);


void optimize_exp_is_string(node_t *root) {
	// _rodata->important = true;
}


static node_handler_t optimize_function[] = {
	[AST_Exp_is_STRING_LIST] = optimize_exp_is_string,
};



void optimize(node_t *root) {
	basic_analysis(root, optimize_function, sizeof(optimize_function) / sizeof(optimize_function[0]));
}
