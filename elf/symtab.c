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

list(Elf32_WrapSym) wrap_symtab;

void symtab_append(char *name, Elf32_Sec *sec, Elf32_Sym *sym) {
	if(name) sym->st_name = strtab_append(name);
	else sym->st_name = strtab_append(NULL);

	Elf32_WrapSym *wsym = zalloc(sizeof(Elf32_WrapSym));

	wsym->sec = sec;
	wsym->sym = *sym;

	list_append(wrap_symtab, wsym);
}

void symtab_prepend(Elf32_Sec *sec, Elf32_Sym *sym) {
	sym->st_name = 0;

	Elf32_WrapSym *wsym = zalloc(sizeof(Elf32_WrapSym));

	wsym->sec = sec;
	memcpy(&(wsym->sym), sym, sizeof(Elf32_Sym));

	list_prepend(wrap_symtab, wsym);
}

void symtab_relocate() {
	int idx = 2;
	Elf32_WrapSym *head = list_head(wrap_symtab);

	while(head) {
		head->idx = idx ++;
		head = head->next;
	}
}

void symtab_fill_zero_section(Elf32_Sec *sec) {
	Elf32_Sym sym;
	memset(&sym, 0, sizeof(Elf32_Sym));
	
	elfsec_write_data(sec, &sym, sizeof(Elf32_Sym));
}

void symtab_fill_filename_section(Elf32_Sec *sec) {
	extern char *output_filename;

	Elf32_Sym sym;

	char *pure_filename = erase_path(output_filename);
	sym.st_name  = strtab_append(pure_filename);
	sym.st_value = 0;
	sym.st_size  = 0;
	sym.st_info  = ELF32_ST_INFO(STB_LOCAL, STT_FILE);
	sym.st_other = 0;
	sym.st_shndx = SHN_ABS;

	elfsec_write_data(sec, &sym, sizeof(Elf32_Sym));
}

void symtab_fill_common_section(Elf32_Sec *sec) {
	Elf32_WrapSym *head = list_head(wrap_symtab);
	while(head) {
		/* which section this symbol related to */
		head->sym.st_shndx = head->sec->idx;
		/* append symbol to `_symtab` */
		elfsec_write_data(sec, &(head->sym), sizeof(Elf32_Sym));

		head = head->next;
	}
}

void symtab_fill_section(Elf32_Sec *sec) {
	elfsec_clear_data(sec);

	symtab_fill_zero_section(sec);

	symtab_relocate();

	symtab_fill_common_section(sec);
}


void init_symtab() {
	list_init(wrap_symtab);
}

