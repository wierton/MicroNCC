void init_text();
void init_reltext();
void init_rodata();
void init_symtab();



void init_sec() {
	init_text();
	init_reltext();
	init_rodata();
	init_symtab();
}
