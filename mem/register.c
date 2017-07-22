#include "mem.h"

static reg_info_t *reglist = NULL;
static reg_info_t *reglist_free = NULL;
static reg_info_t *reglist_full = NULL;

void init_register(size_t nr_reg, char *reg_name[]) {
	reglist = (reg_info_t *)malloc(sizeof(reg_info_t) * nr_reg);

	reg_info_t *p = NULL;

	/* attach prev pointer */
	for(int i = 0; i < nr_reg; p = &reglist[i++]) {
		reglist[i].prev = p;
	}

	/* attach next pointer */
	p = NULL;
	for(int i = nr_reg - 1; i >= 0; p = &reglist[i--]) {
		reglist[i].next = p;
	}

	reglist_free = &reglist[0];
	reglist_full = NULL;

	for(int i = 0; i < nr_reg; i++) {
		reglist[i].name = reg_name[i];
	}
}


reg_info_t *new_reg() {
	if(!reglist_free)
		return NULL;

	/* detach first element pointed by free */
	reg_info_t *reg = reglist_free;

	reglist_free = reglist_free->next;

	if(reglist_free) reglist_free->prev = NULL;


	/* attach to full pointer */
	reg->next = reglist_full;

	if(reglist_full) reglist_full->prev = reg;

	reglist_full = reg;

	return reg;
}

void free_reg(reg_info_t *reg) {
	assert(reg);

	/* detach this element from context */
	reg_info_t *prev_reg = reg->prev;
	reg_info_t *next_reg = reg->next;
	
	if(prev_reg) prev_reg->next = next_reg;
	if(next_reg) next_reg->prev = prev_reg;

	/* attach to free list */
	reg->next = reglist_free;

	if(reglist_free) reglist_free->prev = reg;

	reglist_free = reg;

	/* detach reg from the identifier */
	/*
	if(reg->ii) {
		// FIXME:
		// reg->ii->reg = NULL;
	}
	*/
}

reg_info_t *select_register_from_fulllist(int (*eval_weight_handler)(reg_info_t *reg)) {

	int min_weight = INT_MAX;

	reg_info_t *selected_register = NULL;

	reg_info_t *reg_probe = reglist_full;
	while(reg_probe) {

		int weight = eval_weight_handler(reg_probe);

		if(weight < min_weight) {
			selected_register = reg_probe;
			min_weight = weight;
		}

		reg_probe = reg_probe->next;
	}

	assert(selected_register);

	free_reg(selected_register);

	return selected_register;
}

void release_all_registers(void (*remove_handler)(reg_info_t *reg)) {
	while(reglist_full) {
		reg_info_t *reg = reglist_full;
		reglist_full = reglist_full->next;

		remove_handler(reg);
	}
}

void test_free_full_list() {
	// TODO:
}




