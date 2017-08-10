#ifndef FRONT_SCOPE_H
#define FRONT_SCOPE_H

#include "node.h"
#include "type.h"
#include "constant.h"

#include "mem/mem.h"

enum {
	SYMBOL_BIND_LOCAL  = 0,
	SYMBOL_BIND_GLOBAL = 1,
	SYMBOL_BIND_WEAK   = 2,
	SYMBOL_BIND_DECL   = 3, // function declaration but not definition
};

typedef struct ident_info_t {
	uint16_t ref;             // how many times is this identifier referenced

	uint8_t syminfo;          // used in linker

	struct node_t *init_node; // where is this identifer inited

	struct type_t *dt;        // what is the type of this identifier
	struct exp_flags_t e_flags;
	struct exp_value_t e_val;

	struct node_t *origin;    // where is the identifier defined

	struct addr_t addr;

} ident_info_t;

#define ST_BIND(info) ((info) >> 4)
#define ST_TYPE(info) ((info) & 0xf)
#define ST_INFO(bind, type) ((bind) << 4 | (type & 0xf))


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
void push_unique_ident(char *id, ident_info_t *ii);

/* find identifier from scope */
ident_info_t *find_ident(char *id);

/* find if identifier declared */
bool is_ident_declared(char *id);

/* enter a new scope */
void enter_scope();

/* leave a old scope */
void leave_scope();

void increase_scope_depth();
void decrease_scope_depth();

/* reset */
void reset_action_scope();

/* find identifier in hash table */
ident_info_t *find_identifier(char *id);

/* push identifier into hash table */
void push_identifier(char *id, ident_info_t *ii);

#endif
