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
