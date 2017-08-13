#ifndef MEM_H
#define MEM_H

// #include "front/scope.h"

/* model memory */
enum addr_type_t {
	ADDR_TYPE_STACK,
	ADDR_TYPE_STATIC,
};

typedef struct addr_t {
	enum addr_type_t addr_type;

	union {
		uintptr_t static_addr;
		off_t relative_addr;
	};
} addr_t;

struct reg_info_t;

typedef struct mem_info_t {
	uint16_t ref;
	uint8_t syminfo;
	bool has_inited;

	struct type_t *dt;

	addr_t addr;

	struct reg_info_t *reg;

} mem_info_t;

/* model register */
typedef struct reg_info_t {
	uint16_t idx;
	uint8_t locked;

	struct ident_info_t *pii;

	int base_weight;
	int extra_weight;         // the larger weight is, the least possibility this register is selected
	char *name;               // name of this register in asm format 
	// struct ident_info_t *ii;  // which identifier stored in this register

	struct reg_info_t *prev;
	struct reg_info_t *next;
} reg_info_t;



void init_register(size_t nr_reg, reg_info_t *reg_name);

reg_info_t *new_reg();

void free_reg(reg_info_t *reg);

reg_info_t *select_used_register();

#endif
