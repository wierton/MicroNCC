#include "elfio.h"
#include "secapi.h"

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

list(Elf32_WrapSym) symtab;

void symtab_append(char *name, Elf32_Sec *sec, Elf32_Sym *sym) {
	if(name) sym->st_name = strtab_append(name);
	else sym->st_name = strtab_append(NULL);

	Elf32_WrapSym *wsym = zalloc(sizeof(Elf32_WrapSym));

	wsym->sec = sec;
	memcpy(&(wsym->sym), sym, sizeof(Elf32_Sym));

	list_append(symtab, wsym);
}

void symtab_prepend(Elf32_Sec *sec, Elf32_Sym *sym) {
	sym->st_name = 0;

	Elf32_WrapSym *wsym = zalloc(sizeof(Elf32_WrapSym));

	wsym->sec = sec;
	memcpy(&(wsym->sym), sym, sizeof(Elf32_Sym));

	list_prepend(symtab, wsym);
}

void symtab_relocate() {
	int idx = 0;
	Elf32_WrapSym *head = list_head(symtab);

	while(head) {
		head->idx = idx ++;
		head = head->next;
	}
}

void append_common_symtab_to(Elf32_Sec *sec) {
	Elf32_WrapSym *head = list_head(symtab);
	while(head) {
		head->sym.st_shndx = head->sec->idx;
		elfsec_append_data(sec, &(head->sym), sizeof(Elf32_Sym));
		head = head->next;
	}
}


void init_symtab() {
	list_init(symtab);
}

