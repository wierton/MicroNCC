#include "elfio.h"
#include "secapi.h"

/*
typedef struct {
   Elf32_Word    st_name;
   Elf32_Addr    st_value;   offset in target section
   Elf32_Word    st_size;    size
   unsigned char st_info;    bind_attr and TYPE
   unsigned char st_other;
   section_ttion st_shndx;   which section
} Elf32_Sym;
*/

extern section_t *_symtab;

void symtab_append(sym_t *sym) {
	list_append(_symtab->symbols, sym);
}

