#include "elfio.h"
#include "secapi.h"

extern section_t *_symtab;

static hash_table_t kvmap;

sym_t *symtab_search(char *name) {
	return hash_get(&kvmap, name, strlen(name) + 1);
}

void symtab_append(sym_t *sym) {
	hash_push(&kvmap, sym->name, strlen(sym->name) + 1, sym);
	list_append(_symtab->symbols, sym);
}


void init_symtab() {
	hash_init(&kvmap);
}
