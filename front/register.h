#ifndef REGISTER_H
#define REGISTER_H

#include "node.h"

struct ident_info_t;

typedef struct reg_info_t {
	char *name;               // name of this register in asm format 
	struct ident_info_t *ii;  // which identifier stored in this register

	struct reg_info_t *prev;
	struct reg_info_t *next;
} reg_info_t;


void init_register(size_t nr_reg, char *reg_name[]);


reg_info_t *new_reg();

void free_reg(reg_info_t *reg);

reg_info_t *select_register_from_fulllist(int (*eval_weight_handler)(reg_info_t *reg));

void release_all_registers(void (*remove_handler)(reg_info_t* reg));

#endif
