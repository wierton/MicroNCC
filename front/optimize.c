#include "front-com.h"


extern void basic_analysis(node_t *root, node_handler_t handler_table[], size_t table_size);

static node_handler_t optimize_function[] = {
};



void optimize(node_t *root) {
	basic_analysis(root, optimize_function, sizeof(optimize_function) / sizeof(optimize_function[0]));
}
