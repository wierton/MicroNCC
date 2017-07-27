#include "elfio.h"
#include "secapi.h"
#include "symtab.h"

/*
typedef struct {
   Elf32_Word    st_name;
   Elf32_Addr    st_value;   offset in target section
   Elf32_Word    st_size;    size
   unsigned char st_info;    bind_attr and TYPE
   unsigned char st_other;
   Elf32_Section st_shndx;   which section
} Elf32_Sym;
*/

extern Elf32_Sec _symtab;

vec_t symtab;

void symtab_append(char *name, Elf32_Sym *sym) {
	sym->st_name = strtab_append(name);

	vector_push(&symtab, sym);
}

vec_t *get_common_symtab() {
	return &symtab;
}


void init_symtab() {
	vector_init(&symtab, sizeof(Elf32_Sym));
}

