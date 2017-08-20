/*
 *
 *   module library: some frequently-used function
 *
 */

int init_bpool();
int init_pool();
int init_hash();
int init_vector();
int init_queue();
int init_array();

void *watchpoint;

int init_library() {
	/*init bpool module*/
	init_bpool();

	/*init queue module*/
	init_queue();

	/*init hash module*/
	init_hash();

	/*init vector module*/
	init_vector();

	/* init pool */
	init_pool();

	/* test array */
	init_array();

	return 0;
}
