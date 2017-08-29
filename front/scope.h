#ifndef FRONT_SCOPE_H
#define FRONT_SCOPE_H

#include "type.h"
#include "node.h"
#include "constant.h"

#include "mem/mem.h"

struct qnc_t;

enum {
	SYMBOL_BIND_LOCAL  = 0,
	SYMBOL_BIND_GLOBAL = 1,
	SYMBOL_BIND_WEAK   = 2,
	SYMBOL_BIND_DECL   = 3, // function declaration but not definition
};

typedef struct ident_t {
	uint16_t ref;             // how many times is this identifier referenced
	uint8_t st_info;

	uint32_t size;

	struct exp_flags_t e_flags;
	struct exp_value_t e_val;

	struct qnc_t qnc;

	struct type_t *dt;        // what is the type of this identifier

	struct mem_info_t *mem;
	struct reg_info_t *rega;

	struct symbol_t *sym;

	struct node_t *origin;    // where is the identifier defined
} ident_t;

#define ST_BIND(info) ((info) >> 4)
#define ST_TYPE(info) ((info) & 0xf)
#define ST_INFO(bind, type) ((bind) << 4 | (type & 0xf))

#define NEW_IDENT(...) ({						\
	ident_t *_ident = zalloc(sizeof(ident_t));	\
	*_ident = (ident_t) { __VA_ARGS__ };		\
	_ident;										\
})

typedef struct ident_element_t {
	char *key;
	ident_t *pii;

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
void push_unique_ident(char *id, ident_t *ii);

/* find identifier from scope */
ident_t *find_ident(char *id);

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
ident_t *find_identifier(char *id);

/* push identifier into hash table */
void push_identifier(char *id, ident_t *ii);

/* alloc a new ident descriptor */
ident_t *new_ident(int syminfo, type_t *dt, node_t *origin);

#endif
