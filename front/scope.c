#include "scope.h"
#include "error.h"


int scope_depth = -1;

static array(ident_element_t *) scope_head_arr;

#ifdef DEBUG
#  define NR_BUCKET 1
#else
#  define NR_BUCKET 65536
#endif

static scope_bucket_t bucket[NR_BUCKET];

int scope_hash(char *s) {
	int h = 0;
	while(*s) {
        h = h * 131 + *s;
		s++;
    }
    return (h & 0x7FFFFFFF) % NR_BUCKET;
}


void reset_action_scope() {
	while(scope_depth >= 0) {
		leave_scope();
	}
	enter_scope();
}


void increase_scope_depth() { scope_depth ++; }
void decrease_scope_depth() { scope_depth --; }

/***************************
 *  enter and leave scope  *
 ***************************/
void enter_scope() {
	logd2("enter a new/inner action scope, scope_depth changed: %d --> %d\n", scope_depth, scope_depth + 1);
	scope_depth ++;
	
	array_push(scope_head_arr, NULL);
}

void leave_scope() {
	logd2("exit a inner action scope, scope_depth resumed: %d --> %d\n", scope_depth, scope_depth - 1);
	scope_depth --;

	ident_element_t *pie = array_pop(scope_head_arr);

	while(pie) {
		ident_element_t *prev_ie = pie->prev;
		ident_element_t *next_ie = pie->next;

		prev_ie->next = next_ie;
		next_ie->prev = prev_ie;

		ident_element_t *down = pie->down;
		free(pie->key);
		free(pie->pii);
		free(pie);

		pie = down;
	}
}


void push_ident(char *id, ident_t *pii) {

	/* push into scope head */
	assert(scope_depth < array_size(scope_head_arr));

	ident_element_t *pie = zalloc(sizeof(ident_element_t));

	pie->key = strdup(id);
	pie->pii = pii;
	pie->scope_depth = scope_depth;

	pie->down = scope_head_arr[scope_depth];
	scope_head_arr[scope_depth] = pie;


	/* push into bucket */

	int val = scope_hash(id);

	ident_element_t *tail = &(bucket[val].tail);
	ident_element_t *prev_ie = tail->prev;

	/*  prev_ie  -->  ie  -->  tail   */

	/* set next pointer */
	prev_ie->next = pie;
	pie->next = tail;

	/* set prev pointer */
	pie->prev = prev_ie;
	tail->prev = pie;
}


ident_element_t *ie_find_ident(char *id) {
	int val = scope_hash(id);

	ident_element_t *iter = bucket[val].head.next;
	ident_element_t *tail = &(bucket[val].tail);

	while(iter != tail) {

		if(strcmp(iter->key, id) == 0)
			return iter;

		iter = iter->next;
	}

	return NULL;
}

/* find ident in hash table */
ident_t *find_ident(char *id) {
	logd2("upper caller tries to find ident @%d'%s'\n", scope_depth, id);

	ident_element_t *pie = ie_find_ident(id);

	if(pie) {
		logd2("the ident @%d'%s' has been found\n", scope_depth, id);
		return pie->pii;
	} else {
		logd2("the ident @%d'%s' hasn't been pushed into hash table\n", scope_depth, id);
		return NULL;
	}
}

bool is_ident_declared(char *id) {
	ident_element_t *pie = ie_find_ident(id);

	if(!pie) return false;

	assert(pie->scope_depth <= scope_depth);

	if(pie->scope_depth == scope_depth)
		return true;
	else
		return false;
}


/* push ident into scope */
void push_unique_ident(char *id, ident_t *pii) {
	logd2("push a new ident into hash_table: @%d'%s':%s\n", scope_depth, id, uos_format_d(pii->dt));

	if(pii->origin) pii->origin->pii = pii;

	ident_element_t *pie = ie_find_ident(id);

	/* there are no weak or strong symbols in compiling term */
	if(pie != NULL && pie->scope_depth == scope_depth) {
		error_at(pii->origin, "redefinition of identifier '%s'", id);
		note_at(pie->pii->origin, "previous definition here");

		return;
	}

	push_ident(id, pii);	
}



int init_scope() {
	// TODO: test this module
	
	for(int i = 0; i < NR_BUCKET; i++) {
		bucket[i].head.next = &(bucket[i].tail);
		bucket[i].tail.prev = &(bucket[i].head);
	}

	array_init(scope_head_arr);

	return 0;
}
