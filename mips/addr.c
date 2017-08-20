#include "mem/mem.h"

/* pii->mem, pii->sym
 * mem->pii,
 * */

/* .rel.text, static data */
uint32_t mips_addr_static_hi16(mem_info_t *mem) {
	assert(mem->addr_type == ADDR_TYPE_STATIC);
	return 0;
}

uint32_t mips_addr_static_lo16(mem_info_t *mem) {
	assert(mem->addr_type == ADDR_TYPE_STATIC);
	return 0;
}

uint32_t mips_addr_jmp_26(mem_info_t *mem) {
	return 0;
}

uint32_t mips_addr_data_32(mem_info_t *mem) {
	return 0;
}
