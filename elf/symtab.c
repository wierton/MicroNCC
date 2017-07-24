#include "sec.h"


static pool_t symtab;
static hash_table_t kvmap;


uint32_t symtab_search(char *string) {
	void *p = hash_get(&kvmap, string, strlen(string) + 1);
	if(!p) {
		return -1;
	} else {
		return ~(uint32_t)(uintptr_t)p;
	}
}


uint32_t symtab_append(char *string) {
	int addr = symtab_search(string);

	if(addr >= 0) return addr;

	int len = strlen(string) + 1;

	addr = pool_size(&symtab);

	pool_push(&symtab, string, len);

	hash_push(&kvmap, string, len, (void *)(intptr_t)~addr);

	return addr;
}

void init_symtab() {
	pool_init(&symtab);
	hash_init(&kvmap);

	symtab_append(".rodata");
}
