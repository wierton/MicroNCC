#include "mem.h"

static int NR_REG;

static reg_info_t *reglist = NULL;
static reg_info_t *reglist_free = NULL;
static reg_info_t *reglist_full = NULL;

void init_register(size_t nr_reg, reg_info_t *regs) {
	reglist = regs;

	reg_info_t *p = NULL;

	NR_REG = nr_reg;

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

	/* set status */
	reg->status = REG_STATUS_USED;

	return reg;
}

void lock_reg(reg_info_t *reg) {
	reg->locked = 1;
}

void unlock_reg(reg_info_t *reg) {
	reg->locked = 0;
}

void free_reg(reg_info_t *reg) {
	assert(reg);

	/* set status */
	if(reg->status != REG_STATUS_USED) return;
	reg->status = REG_STATUS_FREE;

	/* detach this element from context */
	reg_info_t *prev_reg = reg->prev;
	reg_info_t *next_reg = reg->next;
	
	if(prev_reg) prev_reg->next = next_reg;
	if(next_reg) next_reg->prev = prev_reg;

	if(reglist_full == reg)
		reglist_full = next_reg;

	/* attach to free list */
	reg->next = reglist_free;

	if(reglist_free) reglist_free->prev = reg;

	reglist_free = reg;

	/* detach reg from the identifier */
}

reg_info_t *get_reg_by_index(uint32_t index) {
	if(index < NR_REG)
		return &reglist[index];
	return NULL;
}

reg_info_t *get_reg_by_name(char *name) {
	for(int i = 0; i < NR_REG; i++) {
		if(strcmp(reglist[i].name, name) == 0)
			return &reglist[i];
	}

	return NULL;
}

reg_info_t *select_used_register() {
	reg_info_t *ret_reg;
	int weight = 2147483647;
	reg_info_t *head = reglist_full;
	while(head) {
		if( !head->locked && head->base_weight + head->extra_weight < weight ) {
			ret_reg = head;
			weight = head->base_weight + head->extra_weight;
		}
		head = head->next;
	}

	return ret_reg;
}

void test_free_full_list() {
	// TODO:
}




