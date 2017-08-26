#ifndef MEM_H
#define MEM_H

#include "front/scope.h"

/* model memory */
#define ADDR_TYPE_STACK   0
#define ADDR_TYPE_STATIC  1

typedef struct addr_t {
	int addr_type;

	union {
		uintptr_t static_addr;
		off_t relative_addr;
	};
} addr_t;

struct reg_info_t;

typedef struct mem_info_t {
	struct reg_info_t *reg;
	
	struct reg_info_t *rega;

	struct ident_t *pii;
	
	int addr_type;
	uint32_t addr;    // in bits
	size_t size;      // in bits

} mem_info_t;

/* model register */
typedef struct reg_info_t {
	uint16_t idx;
	uint8_t locked;           // for some reason, register must be locked to avoid freeing by `getreg`
	uint8_t status;           // free or used
#define REG_STATUS_FREE 0
#define REG_STATUS_USED 1
#define REG_STATUS_ASM  2
	bool dirty;               // is this register modified ?

	mem_info_t *mem;

	int base_weight;
	int extra_weight;         // the larger weight is, the least possibility this register is selected
	char *name;               // name of this register in asm format 
	struct reg_info_t *prev;
	struct reg_info_t *next;
} reg_info_t;



void init_register(size_t nr_reg, reg_info_t *reg_name);

reg_info_t *new_reg();

void free_reg(reg_info_t *reg);

reg_info_t *select_used_register();

/* layout */

uint32_t copy_ideclr_image_to_data_section(node_t *ideclr);

void layout_exp_is_string(node_t *root);

void layout_extdecln_is_decln(node_t *root);

void layout_funcdef(node_t *root);


#endif
