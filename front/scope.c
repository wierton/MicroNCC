#include "scope.h"


int scope_depth = -1;

static vec_t scope_head_arr;

#define NR_BUCKET 65536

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


/***************************
 *  enter and leave scope  *
 ***************************/
void enter_scope() {
	logd2("enter a new/inner action scope, scope_depth changed: %d --> %d\n", scope_depth, scope_depth + 1);
	scope_depth ++;
	
	ident_element_t **ie = vector_new(&scope_head_arr);

	memset(ie, 0, sizeof(ident_info_t *));
}

void leave_scope() {
	logd2("exit a inner action scope, scope_depth resumed: %d --> %d\n", scope_depth, scope_depth - 1);
	scope_depth --;

	ident_element_t **ht = vector_pop(&scope_head_arr);

	ident_element_t *ie = ht[0];

	while(ie) {
		ident_element_t *prev_ie = ie->prev;
		ident_element_t *next_ie = ie->next;

		prev_ie->next = next_ie;
		next_ie->prev = prev_ie;

		free(ie);

		ie = ie->down;
	}
}


void push_ident(char *id, ident_info_t *ii) {

	/* push into scope head */
	ident_element_t **ht = vector_top(&scope_head_arr);

	ident_element_t *ie = zalloc(sizeof(ident_element_t));

	ie->key = id;
	ie->ii = ii;
	ie->scope_depth = scope_depth;

	ie->down = ht[0];
	ht[0] = ie;


	/* push into bucket */

	int val = scope_hash(id);

	ident_element_t *tail = &(bucket[val].tail);
	ident_element_t *prev_ie = tail->prev;

	/*  prev_ie  -->  ie  -->  tail   */

	/* set next pointer */
	prev_ie->next = ie;
	ie->next = tail;

	/* set prev pointer */
	ie->prev = prev_ie;
	tail->prev = ie;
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
ident_info_t *find_ident(char *id) {
	logd2("upper caller tries to find ident @%d'%s'\n", scope_depth, id);

	ident_element_t *ie = ie_find_ident(id);

	if(ie) {
		logd2("the ident @%d'%s' has been found\n", scope_depth, id);
		return ie->ii;
	} else {
		logd2("the ident @%d'%s' hasn't been pushed into hash table\n", scope_depth, id);
		return NULL;
	}
}

bool is_ident_declared(char *id) {
	ident_element_t *ie = ie_find_ident(id);

	if(!ie) return false;

	assert(ie->scope_depth <= scope_depth);

	if(ie->scope_depth == scope_depth)
		return true;
	else
		return false;
}


/* push ident into scope */
void push_unique_ident(char *id, ident_info_t *ii) {
	logd2("push a new ident into hash_table: @%d'%s':%s\n", scope_depth, id, uos_format(ii->dt));

	ident_element_t *pie = ie_find_ident(id);

	/* there are no weak or strong symbols in compiling term */
	if(pie != NULL && pie->scope_depth == scope_depth) {
		error_at(ii->origin, "redefinition of identifier '%s'", id);
		note_at(pie->ii->origin, "previous definition here");

		return;
	}

	push_ident(id, ii);	
}



int init_scope() {
	// TODO: test this module
	
	for(int i = 0; i < NR_BUCKET; i++) {
		bucket[i].head.next = &(bucket[i].tail);
		bucket[i].tail.prev = &(bucket[i].head);
	}

	vector_init(&scope_head_arr, sizeof(ident_element_t *));

	return 0;
}
