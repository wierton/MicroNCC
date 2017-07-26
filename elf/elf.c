void clear_text();
void clear_reltext();
void clear_rodata();
void clear_strtab();
void clear_symtab();


void clear_elf() {
	clear_text();
	clear_reltext();
	clear_rodata();
	clear_strtab();
	clear_symtab();
}


void init_text();
void init_reltext();
void init_rodata();
void init_strtab();
void init_symtab();


void init_elf() {
	init_text();
	init_reltext();
	init_rodata();
	init_strtab();
	init_symtab();
}
