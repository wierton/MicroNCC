#include "elfio.h"
#include "secapi.h"

//
//----------------------------------------------------------------
//
void elfio_init(Elf32_IO *this) {
	/* : file stream */
	stream_init(&this->stream);
	stream_seek(&this->stream, sizeof(Elf32_Ehdr));

	/* section header table */
	array_init(this->sh_table);

	/* sections */
	array_init(this->sections);

	/* clear the memory of elf header */
	Elf32_Ehdr *elf = stream_ptr(&this->stream);
	memset(elf, 0, sizeof(Elf32_Ehdr));

	/* push a null section */
	array_new(this->sh_table);
	memset(&(this->sh_table[0]), 0, sizeof(Elf32_Shdr));
}

//
//----------------------------------------------------------------
//
void elfio_free(Elf32_IO *this) {
	stream_free(&this->stream);
	array_free(this->sh_table);
}

//
//----------------------------------------------------------------
//
stream_t *elfio_get_stream(Elf32_IO *this) {
	return &this->stream;
}

//
//----------------------------------------------------------------
//
Elf32_Ehdr *elfio_get_header(Elf32_IO *this) {
	return stream_ptr(elfio_get_stream(this));
}

//
//----------------------------------------------------------------
//
void elfio_set_shstrtab(Elf32_IO *this, Elf32_Sec *shstrtab) {
	Elf32_Ehdr *elf = elfio_get_header(this);

	assert(shstrtab->idx > 0);

	elf->e_shstrndx = shstrtab->idx;
}

//
//----------------------------------------------------------------
//
void elfio_set_section_index(Elf32_Sec sections[], size_t num) {
	int idx = 1;
	for(int i = 0; i < num; i++) {
		if(elfsec_get_content_size(&sections[i]) > 0
			|| sections[i].important)
			sections[i].idx = idx ++;
	}
}

//
//----------------------------------------------------------------
//
void elfio_fill_shstrtab(Elf32_IO *this, Elf32_Sec *shstrtab) {
	elfsec_append_data(shstrtab, "", 1);

	size_t nr_section = array_size(this->sections);
	for(int i = 0; i < nr_section; i++) {
		Elf32_Shdr *shdr = elfsec_get_header(this->sections[i]);

		/* append section name to section header string table */
		char *sec_name = this->sections[i]->name;
		shdr->sh_name = elfsec_get_content_size(shstrtab);

		if(sec_name)
			elfsec_append_data(shstrtab, sec_name, strlen(sec_name) + 1);
		else
			elfsec_append_data(shstrtab, "", 1);
	}

	elfio_get_header(this)->e_shstrndx = shstrtab->idx;
}

//
//----------------------------------------------------------------
//
void elfio_prefill_symtab(Elf32_IO *this, Elf32_Sec *symtab, Elf32_Sec *strtab) {
	symtab->sh.sh_entsize = sizeof(Elf32_Sym);
	symtab->sh.sh_link = strtab->idx;

	size_t nr_section = array_size(this->sections);
	for(int i = nr_section - 1; i >= 0; i--) {
		Elf32_Sec *sec = this->sections[i];
		if( ( sec->sh.sh_type != SHT_NOBITS && sec->sh.sh_type != SHT_PROGBITS )
		 || sec->idx <= 0 ) {
			continue;
		}

		/* record it into symtab */
		Elf32_Sym *sym = zalloc(sizeof(Elf32_Sym));
		sym->st_name = 0;
		sym->st_value = 0;
		sym->st_size = 0;
		sym->st_info = ELF32_ST_INFO(STB_LOCAL, STT_SECTION);
		sym->st_other = 0;
		sym->st_shndx = sec->idx;

		symtab_prepend(sec, sym);
	}
}

//
//----------------------------------------------------------------
//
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

	elf->e_flags = 0x10001005; // FIXME:???

	elf->e_ehsize = sizeof(Elf32_Ehdr);
}


//
//----------------------------------------------------------------
//
void elfio_append_section(Elf32_IO *this, Elf32_Sec *sec) {
	/* first section is null section */
	sec->idx = array_size(this->sections) + 1;
	array_push(this->sections, sec);
}

//
//----------------------------------------------------------------
//
void elfio_set_section(Elf32_IO *this, Elf32_Sec *sec) {
	/* prepare data */
	Elf32_Shdr *sec_header = elfsec_get_header(sec);

	stream_t *stream = elfio_get_stream(this);

	/* align file stream */
	stream_align(stream, sec_header->sh_addralign);
	/* append content of this section to file */
	sec_header->sh_offset = stream_tell(stream);

	/* push content into stream */
	void *sec_content_ptr = elfsec_get_content_ptr(sec);
	size_t sec_content_size = elfsec_get_content_size(sec);

	stream_write(stream, sec_content_ptr, sec_content_size);
	/* align again */
	stream_align(stream, sec_header->sh_addralign);

	// logd("section:%s, offset:%d, size:%d\n", sec->name, sec_header->sh_offset, sec_header->sh_size);

	/* append this record into section header table */
	array_push(this->sh_table, *elfsec_get_header(sec));
}

//
//----------------------------------------------------------------
//
void elfio_set_section_header_table(Elf32_IO *this) {
	stream_t *stream = elfio_get_stream(this);

	Elf32_Ehdr *elf = elfio_get_header(this);

	size_t shnum = array_size(this->sh_table);
	size_t shentsize = sizeof(Elf32_Shdr);

	elf->e_shnum = shnum;
	elf->e_shentsize = shentsize;
	elf->e_shoff = stream_tell(stream);

	stream_write(stream, this->sh_table, shnum * shentsize);
}

//
//----------------------------------------------------------------
//
void elfio_write_to_file(Elf32_IO *this, const char *file) {
	elfio_set_header(this);

	size_t nr_section = array_size(this->sections);
	for(int i = 0; i < nr_section; i++) {
		elfio_set_section(this, this->sections[i]);
	}

	elfio_set_section_header_table(this);

	stream_to_file(&this->stream, file);
}


