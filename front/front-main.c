#include "front-com.h"

/* some function declarations */
int semantic_analysis(node_t *root);
int init_ast(), init_type(), init_seman();
int init_lexical(), init_macro(), init_scope();

bool is_no_semantic_analysis = false;
bool is_print_reduce_step = false;
bool front_has_been_inited = false;

void leave_scope();

/* active node */
extern node_t *active_node;

void process_bottom_up_hook(node_t *root) {
	if(is_print_reduce_step)
		printf("%s\n", node_format(root));

	/* hook operation */
	if(!is_no_semantic_analysis) {
		if(get_child_node(root, RC))
			leave_scope();

		active_node = root;

		/* bottom-up syntax analysis */
		syntax_analysis(root);

	}
}

int init_front() {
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
