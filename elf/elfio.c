#include "elfio.h"
#include "secapi.h"

void elfio_init(Elf32_IO *this) {
	/* : file stream */
	pool_init(&this->stream);
	pool_resize(&this->stream, sizeof(Elf32_Ehdr));

	/* section header table */
	vector_init(&this->sh_table, sizeof(Elf32_Shdr));

	/* clear the memory of elf elf header */
	Elf32_Ehdr *elf = pool_ptr(&this->stream);
	memset(elf, 0, sizeof(Elf32_Ehdr));

	/* push a null section */
	void *p = vector_new(&this->sh_table);
	memset(p, 0, sizeof(Elf32_Shdr));
}


void elfio_free(Elf32_IO *this) {
	pool_free(&this->stream);
	vector_free(&this->sh_table);
}


pool_t *elfio_get_stream(Elf32_IO *this) {
	return &this->stream;
}

Elf32_Ehdr *elfio_get_header(Elf32_IO *this) {
	return pool_ptr(elfio_get_stream(this));
}

vec_t *elfio_get_section_header_table(Elf32_IO *this) {
	return &this->sh_table;
}


void elfio_write_to_file(Elf32_IO *this, const char *file) {
	FILE *fp = fopen(file, "wb+");

	pool_t *stream = elfio_get_stream(this);

	void *p = pool_ptr(stream);

	size_t size = pool_size(stream);

	fwrite(p, size, 1, fp);

	fclose(fp);
}

void elfio_set_shstrtab(Elf32_IO *this, Elf32_Sec *shstrtab) {
	Elf32_Ehdr *elf = elfio_get_header(this);

	elf->e_shstrndx = shstrtab->idx;
}

void elfio_set_section_index(Elf32_Sec sections[], size_t num) {
	int idx = 1;
	for(int i = 0; i < num; i++) {
		if(elfsec_get_content_size(&sections[i]) > 0
			|| sections[i].important)
			sections[i].idx = idx ++;
	}
}

void elfio_fill_shstrtab(Elf32_Sec *shstrtab, Elf32_Sec sections[], size_t num) {
	elfsec_append_data(shstrtab, "", 1);

	for(int i = 0; i < num; i++) {
		if(sections[i].idx <= 0)
			continue;

		Elf32_Shdr *shdr = elfsec_get_header(&sections[i]);

		/* append section name to section header string table */
		char *sec_name = sections[i].name;
		shdr->sh_name = elfsec_get_content_size(shstrtab);

		if(sec_name)
			elfsec_append_data(shstrtab, sec_name, strlen(sec_name) + 1);
		else
			elfsec_append_data(shstrtab, "", 1);
	}
}

void elfio_fill_symtab_with_filename(Elf32_Sec *symtab, char *file) {
	Elf32_Sym sym;

	char *pure_filename = erase_path(file);
	sym.st_name = strtab_append(pure_filename);
	sym.st_value = 0;
	sym.st_size = 0;
	sym.st_info = ELF32_ST_INFO(STB_LOCAL, STT_FILE);
	sym.st_other = 0;
	sym.st_shndx = SHN_ABS;

	elfsec_append_data(symtab, &sym, sizeof(Elf32_Sym));
}

void elfio_fill_symtab(Elf32_Sec *symtab, Elf32_Sec *strtab, Elf32_Sec sections[], size_t num) {
	/* the first symbol */
	Elf32_Sym *z_sym = zalloc(sizeof(Elf32_Sym));
	elfsec_append_data(symtab, z_sym, sizeof(Elf32_Sym));
	free(z_sym);

	/* the second symbol:file name */
	extern char *global_current_filename;
	elfio_fill_symtab_with_filename(symtab, global_current_filename);

	symtab->sh.sh_entsize = sizeof(Elf32_Sym);
	symtab->sh.sh_link = strtab->idx;

	for(int i = 0; i < num; i++) {
		Elf32_Sec *sec = &sections[i];
		if(sec->idx <= 0) continue;

		if( sec->sh.sh_type != SHT_NOBITS
		&& sec->sh.sh_type != SHT_PROGBITS ) {
			continue;
		}

		/* record it into symtab */
		Elf32_Sym sym;
		sym.st_name = 0;
		sym.st_value = 0;
		sym.st_size = 0;
		sym.st_info = ELF32_ST_INFO(STB_LOCAL, STT_SECTION);
		sym.st_other = 0;
		sym.st_shndx = sections[i].idx;

		elfsec_append_data(symtab, &sym, sizeof(Elf32_Sym));
	}

	append_common_symtab_to(symtab);
}

/* set the elf header to common case */
void elfio_set_header(Elf32_IO *this) {
	Elf32_Ehdr *elf = elfio_get_header(this);

	elf->e_ident[EI_MAG0] = ELFMAG0;
	elf->e_ident[EI_MAG1] = ELFMAG1;
	elf->e_ident[EI_MAG2] = ELFMAG2;
	elf->e_ident[EI_MAG3] = ELFMAG3;

	elf->e_ident[EI_CLASS] = ELFCLASS32;
	elf->e_ident[EI_DATA] = ELFDATA2LSB;
	elf->e_ident[EI_VERSION] = 1;

	elf->e_type = ET_REL;
	elf->e_machine = EM_MIPS;
	elf->e_version = 1;

	elf->e_flags = 0x10001005;

	elf->e_ehsize = sizeof(Elf32_Ehdr);
}

void elfio_set_stream(Elf32_IO *this) {
	elfio_set_header(this);
}

void elfio_append_section(Elf32_IO *this, Elf32_Sec *sec) {
	/* first section is null section */
	sec->idx = list_size(this->sections) + 1;
	list_append(this->sections, sec);
}

void elfio_set_section(Elf32_IO *this, Elf32_Sec *sec) {
	/* prepare data */
	Elf32_Shdr *sec_header = elfsec_get_header(sec);

	pool_t *stream = elfio_get_stream(this);

	/* align file stream */
	pool_align(stream, sec_header->sh_addralign);
	/* append content of this section to file */
	sec_header->sh_offset = pool_size(stream);

	/* push content into stream */
	void *sec_content_ptr = elfsec_get_content_ptr(sec);
	size_t sec_content_size = elfsec_get_content_size(sec);

	pool_push(stream, sec_content_ptr, sec_content_size);
	/* align again */
	pool_align(stream, sec_header->sh_addralign);

	// logd("section:%s, offset:%d, size:%d\n", sec->name, sec_header->sh_offset, sec_header->sh_size);

	/* append section header to section header table */
	vec_t *sh_table_ptr = elfio_get_section_header_table(this);
	/* append this record into section header table */
	vector_push(sh_table_ptr, elfsec_get_header(sec));
}

void elfio_append_section_header_table(Elf32_IO *this) {
	pool_t *stream = elfio_get_stream(this);

	Elf32_Ehdr *elf = elfio_get_header(this);

	vec_t *sh_table_ptr = elfio_get_section_header_table(this);

	size_t shnum = vector_size(sh_table_ptr);
	size_t shentsize = sizeof(Elf32_Shdr);

	elf->e_shnum = shnum;
	elf->e_shentsize = shentsize;
	elf->e_shoff = pool_size(stream);

	pool_push(stream, vector_ptr(sh_table_ptr), shnum * shentsize);
}



