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

static vec_t rel_tbl;

extern Elf32_Sec _symtab;

void symtab_append(char *name, Elf32_Sym *sym) {
	sym->st_name = strtab_append(name);

	Elf32_WrapSym wrapsym;

	wrapsym.name = name;
	wrapsym.sym = elfsec_get_content_ptr(&_symtab);

	elfsec_append_data(&_symtab, sym, sizeof(Elf32_Sym));

	vector_push(&rel_tbl, &wrapsym);
}


void init_symtab() {
	vector_init(&rel_tbl, sizeof(Elf32_WrapSym));
}

