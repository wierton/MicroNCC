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

static vec_t symtab;
static vec_t rel_table;

void symtab_append(char *name, Elf32_Sec *sec, Elf32_Sym *sym) {
	sym->st_name = strtab_append(name);
	vector_push(&symtab, sym);

	Elf32_RelSym rel_sym = {.sec = sec, .sym = vector_ptr(&symtab)};
	vector_push(&rel_table, &rel_sym);
}

void append_common_symtab_to(Elf32_Sec *sec) {
	Elf32_RelSym *rel_sym_ptr = vector_ptr(&rel_table);
	size_t num = vector_size(&rel_table);
	for(int i = 0; i < num; i++) {
		rel_sym_ptr[i].sym->st_shndx = rel_sym_ptr[i].sec->idx;
	}

	size_t size = vector_size(&symtab) * sizeof(Elf32_Sym);
	elfsec_append_data(sec, vector_ptr(&symtab), size);
}


void init_symtab() {
	vector_init(&symtab, sizeof(Elf32_Sym));

	vector_init(&rel_table, sizeof(Elf32_RelSym));
}

