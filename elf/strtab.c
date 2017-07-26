#include "sec.h"


static pool_t strtab;
static hash_table_t kvmap;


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

	addr = pool_size(&strtab);

	pool_push(&strtab, string, len);

	hash_push(&kvmap, string, len, (void *)(intptr_t)~addr);

	return addr;
}

SecInfo *get_strtab_buffer() {
	static SecInfo strtab_info;
	strtab_info.content = strtab.p;
	strtab_info.size = pool_size(&strtab);
	strtab_info.name = ".strtab";

	strtab_info.shdr.sh_size  = pool_size(&strtab);
	strtab_info.shdr.sh_type  = SHT_STRTAB;
	strtab_info.shdr.sh_flags = SHF_NONE;

	return &strtab_info;
}


void clear_strtab() {
	pool_clear(&strtab);
	hash_destroy_element(&kvmap);

	strtab_append(".rodata");
}

void init_strtab() {
	pool_init(&strtab);
	hash_init(&kvmap);

	strtab_append(".rodata");
}
