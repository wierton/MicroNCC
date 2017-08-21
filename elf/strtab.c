#include "elfio.h"

extern section_t *_strtab;

static hash_table_t kvmap;

/* [CONTENT]: filename, symbol name */

uint32_t strtab_search(char *string) {
	void *p = hash_get(&kvmap, string, strlen(string) + 1);
	if(!p) {
		return -1;
	} else {
		return ~(uint32_t)(uintptr_t)p;
	}
}


uint32_t strtab_append(char *string) {
	int addr = strtab_search(string);

	if(addr >= 0) return addr;

	int len = strlen(string) + 1;

	addr = elfsec_get_size(_strtab);

	elfsec_write_binary_data(_strtab, string, len);

	hash_push(&kvmap, string, len, (void *)(intptr_t)~addr);

	return addr;
}

void init_strtab() {
	hash_init(&kvmap);
	elfsec_write_binary_data(_strtab, "", 1);
}
