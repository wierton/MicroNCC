#ifndef SCOPE_H
#define SCOPE_H

#include "type.h"


typedef struct ident_element_t {
	char *key;
	ident_info_t *ii;

	int scope_depth;

	struct ident_element_t *prev;
	struct ident_element_t *next;

	struct ident_element_t *down;
} ident_element_t;

typedef struct scope_bucket_t {
	ident_element_t head;
	ident_element_t tail;
} scope_bucket_t;


/* push identifer into scope */
void push_unique_ident(char *id, ident_info_t *ii) ;


/* find identifier from scope */
ident_info_t *find_ident(char *id);


/* find if identifier declared */
bool is_ident_declared(char *id);


/* enter a new scope */
void enter_scope();

/* leave a old scope */
void leave_scope();

void reset_action_scope();

#endif
