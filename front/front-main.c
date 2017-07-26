#include "front-com.h"

// some function declarations
int semantic_analysis(node_t *root);
int init_ast(), init_spec(), init_seman();
int init_lexical(), init_macro(), init_scope();

bool front_has_been_inited = false;

int init_front() {
	/*init syntax tree module*/
	init_ast();

	/*init type system*/
	init_spec();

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
