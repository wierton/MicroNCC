#include "front-com.h"

/* some function declarations */
void optimize(node_t *root);
void compress_constant(node_t *root);
void semantic_analysis(node_t *root);

void init_ast(), init_type(), init_seman();
void init_lexical(), init_macro(), init_scope();

extern bool is_syntax_error;

bool is_no_semantic_analysis = false;
bool is_print_reduce_step = false;
bool front_has_been_inited = false;

void leave_scope();

/* active node */
extern node_t *active_node;

void process_bottom_up_hook(node_t *root) {
	if(is_print_reduce_step)
		printf("[REDUCE]: %s\n", node_format(root));

	/* hook operation */
	if(!is_no_semantic_analysis) {
		if (get_child_node(root, RC) || (root->token == Stmt && get_child_node(root, FOR)))
			leave_scope();

		active_node = root;

		/* bottom-up syntax analysis */
		semantic_analysis(root);

		if(!is_syntax_error) {
			if(root->token == Exp)
				compress_constant(root);
			optimize(root);
		}

	}
}

int init_front() {
#if YYDEBUG
	extern int yydebug;
	yydebug = 1;
#endif

	/*init syntax tree module*/
	init_ast();

	/*init type system*/
	init_type();

	/* init scope */
	init_scope();

	/*init lexical file*/
	init_lexical();

	/*init macro module*/
	init_macro();

	/*init semantic module*/
	init_seman();

	/* turn on the onoff */
	front_has_been_inited = true;

	return 0;
}
