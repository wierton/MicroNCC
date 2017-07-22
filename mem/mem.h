#ifndef MEM_H
#define MEM_H


struct ident_info_t;

#include "front/node.h"


/* model register */
typedef struct reg_info_t {
	char *name;               // name of this register in asm format 
	// struct ident_info_t *ii;  // which identifier stored in this register

	struct reg_info_t *prev;
	struct reg_info_t *next;
} reg_info_t;


/* model memory */
enum addr_type_t {
	ADDR_TYPE_STACK,
	ADDR_TYPE_STATIC,
	ADDR_TYPE_REG,
};

typedef struct addr_t {
	enum addr_type_t addr_type;

	union {
		struct reg_info_t *reg;
		uintptr_t static_addr;
		off_t relative_addr;
	};
} addr_t;


void init_register(size_t nr_reg, char *reg_name[]);


reg_info_t *new_reg();

void free_reg(reg_info_t *reg);

reg_info_t *select_register_from_fulllist(int (*eval_weight_handler)(reg_info_t *reg));

void release_all_registers(void (*remove_handler)(reg_info_t* reg));

#endif
