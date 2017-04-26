#include "front-com.h"

bool is_syntax_error = false;
bool is_print_inter_code = false;
int last_error;

typedef struct ident_info_t {
	char *id;
	type_t *type; // type system
	vi_t *vi;     // vi->qulfr & QulfrConst == true for constant
	extra_node_info_t *cv;
} ident_info_t;

static int actionlevel = 0;
static mem_pool_t vipool;
static mem_pool_t idinfopool;
vec_t asv;// hash table vector

int init_seman() {
	return 0;
}

void increase_actionlevel() {
}

void decrease_actionlevel() {
}

void syntax_analysis(node_t *root) {
}
