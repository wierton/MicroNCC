#include "elfio.h"
#include "secapi.h"

/* [STATIC]
 * static_init_char:    STT_OBJECT STB_LOCAL
 * static_unint_char:   STT_OBJECT STB_LOCAL
 *
 * [NONSTATIC]
 * nostatic_init_int:   STT_OBJECT STB_GLOBAL
 * nostatic_uninit_int: STT_OBJECT STB_GLOBAL STN_COM
 *
 * [FUNCTION]
 * static_defined_func:       STT_FUNCTION STB_LOCAL
 * nonstatic_defined_func:    STT_FUNCTION STB_GLOBAL
 * undefined_declared_func:   STT_NOTYPE   STB_GLOBAL SHN_UNDEF
 * undefined_undeclared_func: STT_NOTYPE   GLOBAL     SHN_UNDEF
 *
 * */

extern section_t *_symtab;

static hash_table_t kvmap;

symbol_t *symtab_search(char *name) {
	return hash_get(&kvmap, name, strlen(name) + 1);
}

void symtab_append(symbol_t *sym) {
	hash_push(&kvmap, sym->name, strlen(sym->name) + 1, sym);
	list_append(_symtab->symbols, sym);
}

void init_symtab() {
	hash_init(&kvmap);
}
