#include "sec.h"

/* store constant string and jmp table */


static pool_t rodata_sec;

uint32_t append_rodata(void *p, size_t size) {
	uint32_t rel_addr = pool_size(&rodata_sec);
	pool_push(&rodata_sec, p, size);
	return rel_addr;
}


void init_rodata() {
	pool_init(&rodata_sec);
}
