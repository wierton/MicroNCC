#include "elfio.h"

/* store constant string and jmp table */

extern section_t *_rodata;

static hash_table_t kvmap;

uint32_t append_rodata(void *p, size_t size) {
	uint32_t rel_addr = elfsec_get_size(_rodata);
	elfsec_write_binary_data(_rodata, p, size);
	return rel_addr;
}

uint32_t rodata_search_string(char *string) {
	void *p = hash_get(&kvmap, string, strlen(string) + 1);
	if(!p) {
		return -1;
	} else {
		return ~(uint32_t)(uintptr_t)p;
	}
}

uint32_t append_string_to_rodata(char *string) {
	int addr = rodata_search_string(string);

	if(addr >= 0) return addr;

	int len = strlen(string) + 1;

	addr = elfsec_get_size(_rodata);

	elfsec_write_binary_data(_rodata, string, len);

	hash_push(&kvmap, string, len, (void *)(intptr_t)~addr);

	return addr;
}

void init_rodata() {
	hash_init(&kvmap);
}
