#include "sec.h"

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

static vec_t symtab;

void symtab_append(char *sym, Elf32_Sym *syminfo) {
	syminfo->st_name = strtab_append(sym);
	vector_push(&symtab, syminfo);
}

void clear_symtab() {
	vector_clear(&symtab);
}

void init_symtab() {
	vector_init(&symtab, sizeof(Elf32_Sym));
}

