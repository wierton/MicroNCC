#include "elfio.h"
#include "secapi.h"

//
//----------------------------------------------------------------
//
void elfio_init(Elf32_IO *this) {
	/* clear memory */
	memset(this, 0, sizeof(Elf32_IO));

	/* : file stream */
	stream_init(&this->stream);
	stream_zwrite(&this->stream, sizeof(Elf32_Ehdr));

	/* sections */
	array_init(this->sections);

	/* clear the memory of elf header */
	Elf32_Ehdr *elf = stream_ptr(&this->stream);
	memset(elf, 0, sizeof(Elf32_Ehdr));
}

//
//----------------------------------------------------------------
//
void elfio_free(Elf32_IO *this) {
	stream_free(&this->stream);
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
void elfio_set_shstrtab(Elf32_IO *this, section_t *shstrtab) {
	this->shstrtab = shstrtab;
	elfio_append_section(this, shstrtab);

	Elf32_Ehdr *elf = elfio_get_header(this);
	elf->e_shstrndx = this->shstrtab->idx;
}

//
//----------------------------------------------------------------
//
void elfio_set_shsymtab(Elf32_IO *this, section_t *shsymtab) {
	this->shsymtab = shsymtab;
	elfio_append_section(this, shsymtab);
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

	elf->e_flags = EF_MIPS_NOREORDER | EF_MIPS_PIC | EF_MIPS_CPIC | EF_MIPS_ARCH_1 | /* FIXME:what is 0x1000 ? */ 0x1000;

	elf->e_ehsize = sizeof(Elf32_Ehdr);
}

//
//----------------------------------------------------------------
//
void elfio_adjust_section_priority(Elf32_IO *this) {
	/* relocation -> symtab -> strtab
	 * `write_symtab` write strtab
	 */
	size_t nr_section = array_size(this->sections);
	for(int i = 0; i < nr_section; i++) {
		this->sections[i]->is_root = true;
	}

	for(int i = 0; i < nr_section; i++) {
		if(this->sections[i]->sh_type == SHT_SYMTAB) {
			section_t *strtab = this->sections[i]->sh_link;
			if(strtab) strtab->is_root = false;
		}
	}
}

//
//----------------------------------------------------------------
//
bool elfio_is_section_appended(Elf32_IO *this, section_t *sec) {
	size_t nr_section = array_size(this->sections);
	for(int i = 0; i < nr_section; i++) {
		if(this->sections[i] == sec)
			return true;
	}
	return false;
}

//
//----------------------------------------------------------------
//
void elfio_append_section(Elf32_IO *this, section_t *sec) {
	if(elfio_is_section_appended(this, sec)) { return; }

	sec->elfio = this;
	array_push(this->sections, sec);
	sec->idx = array_size(this->sections);
}

//
//----------------------------------------------------------------
//
void elfio_locate_symtabs(Elf32_IO *this) {
	size_t nr_section = array_size(this->sections);
	for(int i = 0; i < nr_section; i++) {
		section_t *sec = this->sections[i];
		if(sec->sh_type != SHT_SYMTAB)
			continue;

		/* locate symbols */
		size_t idx = 1;
		sym_t *wsym = list_head(sec->symbols);

		while(wsym) {
			wsym->idx = idx ++;
			wsym = wsym->next;
		}
	}
}

//
//----------------------------------------------------------------
//
void elfio_prepend_filename_into_symtab(section_t *symtab) {
	extern char *global_current_filename;
	sym_t *wsym = zalloc(sizeof(sym_t));

	wsym->name = erase_path(global_current_filename);
	wsym->st_shndx = SHN_ABS;
	wsym->st_info = ELF32_ST_INFO(STB_LOCAL, STT_FILE);
	wsym->sec = NULL;

	list_prepend(symtab->symbols, wsym);
}

//
//----------------------------------------------------------------
//
void elfio_prepare_shstrtab(Elf32_IO *this) {
	section_t *shstrtab = this->shstrtab;
	if(!shstrtab) return;

	size_t nr_section = array_size(this->sections);
	for(int i = 0; i < nr_section; i++) {
		section_t *sec = this->sections[i];
		char *sec_name = sec->name;
		sec->sh_name = elfsec_write_binary_data(shstrtab, sec_name, strlen(sec_name) + 1);
	}
}

//
//----------------------------------------------------------------
//
void elfio_prepare_shsymtab(Elf32_IO *this) {
	/* get shsymtab */
	section_t *shsymtab = this->shsymtab;
	if(!shsymtab) return;

	/* prepend symbols for section */
	size_t nr_section = array_size(this->sections);
	for(int i = nr_section - 1; i >= 0; i--) {
		section_t *sec = this->sections[i];
		if( sec->sh_type != SHT_NOBITS
		&& sec->sh_type != SHT_PROGBITS ) {
			continue;
		}

		/* prepend it into symtab */
		sym_t *wsym = zalloc(sizeof(sym_t));

		wsym->name    = NULL;
		wsym->st_info = ELF32_ST_INFO(STB_LOCAL, STT_SECTION);
		wsym->sec     = sec;

		list_prepend(shsymtab->symbols, wsym);
	}

	elfio_prepend_filename_into_symtab(shsymtab);
}

//
//----------------------------------------------------------------
//
void elfio_write_section_header_table(Elf32_IO *this) {
	stream_t *stream = elfio_get_stream(this);

	/* init data in elf header */
	Elf32_Ehdr *elf = elfio_get_header(this);
	elf->e_shnum = array_size(this->sections) + 1;
	elf->e_shentsize = sizeof(Elf32_Shdr);
	elf->e_shoff = stream_tell(stream);

	/* write null section header */
	Elf32_Shdr sh;
	memset(&sh, 0, sizeof(Elf32_Shdr));
	stream_write(stream, &sh, sizeof(Elf32_Shdr));

	/* write normal section header */
	size_t nr_section = array_size(this->sections);
	for(int i = 0; i < nr_section; i++) {
		section_t *sec = this->sections[i];

		memset(&sh, 0, sizeof(Elf32_Shdr));

		sh.sh_name      = sec->sh_name;
		sh.sh_type      = sec->sh_type;
		sh.sh_flags     = sec->sh_flags;
		sh.sh_addr      = sec->sh_addr;
		sh.sh_offset    = sec->sh_offset;
		sh.sh_size      = sec->sh_size;

		sh.sh_link      = sec->sh_link ? sec->sh_link->idx : 0;
		/* FIXME: */
		sh.sh_info      = sec->sh_info ? sec->sh_info->idx : 0;

		sh.sh_addralign = sec->sh_addralign;
		sh.sh_entsize   = sec->sh_entsize;
		
		stream_write(stream, &sh, sizeof(Elf32_Shdr));
	}
}

//
//----------------------------------------------------------------
//
void elfio_write_to_file(Elf32_IO *this, const char *file) {
	elfio_adjust_section_priority(this);

	elfio_prepare_shstrtab(this);

	elfio_prepare_shsymtab(this);

	elfio_locate_symtabs(this);

	elfio_write_sections(this);

	elfio_write_section_header_table(this);

	elfio_set_header(this);

	stream_to_file(&this->stream, file);
}

//
//----------------------------------------------------------------
//
void elfio_write_bss_section(section_t *this) {
	int align = this->sh_addralign;

	assert(this->sh_type == SHT_NOBITS);
	ASSERT(this->elfio, "this section should has been appended to elfio !!!");
	Elf32_IO *elfio = this->elfio;

	stream_t *stream = elfio_get_stream(elfio);

	stream_align(stream, align);

	this->sh_offset = stream_tell(stream);

	if(align > 0) {
		ASSERT(((align - 1) & align) == 0, "should be aligned to the power of 2\n");

		this->sh_size = (this->sh_size + align - 1) & (~(align - 1));
	}
}

//
//----------------------------------------------------------------
//
void elfio_write_binary_section(section_t *this) {
	assert(this->sh_type != SHT_REL && this->sh_type != SHT_SYMTAB);
	ASSERT(this->elfio, "this section should has been appended to elfio !!!");
	Elf32_IO *elfio = this->elfio;

	stream_t *stream = elfio_get_stream(elfio);

	stream_align(stream, this->sh_addralign);

	this->sh_offset = stream_tell(stream);

	void *sec_data = stream_ptr( &(this->content) );

	stream_write(stream, sec_data, stream_tell( &(this->content) ));

	stream_align(stream, this->sh_addralign);
	this->sh_size = stream_tell(stream) - this->sh_offset;
}

//
//----------------------------------------------------------------
//
void elfio_write_relocation_section(section_t *this) {
	assert(this->sh_type == SHT_REL);
	/* symtab -> rel, sh_info */
	ASSERT(this->elfio, "this section should has been appended to elfio !!!");

	Elf32_IO *elfio = this->elfio;

	stream_t *stream = elfio_get_stream(elfio);

	stream_align(stream, this->sh_addralign);

	this->sh_offset = stream_tell(stream);

	/* wrap relocation data structure */
	rel_t *wrel = list_head(this->rels);
	while(wrel) {
		uint32_t idx = wrel->symbol->idx;

		Elf32_Rel rel = {0};
		rel.r_offset = wrel->r_offset;
		rel.r_info = ELF32_R_INFO(wrel->r_type, idx);

		stream_write(stream, &rel, sizeof(Elf32_Rel));

		wrel = wrel->next;
	}

	stream_align(stream, this->sh_addralign);
	this->sh_size = stream_tell(stream) - this->sh_offset;
}

//
//----------------------------------------------------------------
//
void elfio_write_symtab_section(section_t *this) {
	assert(this->sh_type == SHT_SYMTAB);
	/* symtab -> strtab */
	ASSERT(this->elfio, "this section should has been appended to elfio !!!");

	Elf32_IO *elfio = this->elfio;

	stream_t *stream = elfio_get_stream(elfio);

	stream_align(stream, this->sh_addralign);

	this->sh_offset = stream_tell(stream);

	section_t *strtab = this->sh_link;

	/* write first null symbol */
	Elf32_Sym sym;
	memset(&sym, 0, sizeof(Elf32_Sym));
	stream_write(stream, &sym, sizeof(Elf32_Sym));

	/* write common symbols */
	sym_t *wsym = list_head(this->symbols);
	while(wsym) {
		char *name = wsym->name;

		memset(&sym, 0, sizeof(Elf32_Sym));

		sym.st_name   = name ? elfsec_write_binary_data(strtab, name, strlen(name) + 1) : 0;
		sym.st_value  = wsym->st_value;
		sym.st_size   = wsym->st_size;
		sym.st_info   = wsym->st_info;

		sym.st_shndx  = wsym->sec ? wsym->sec->idx : wsym->st_shndx;

		stream_write(stream, &sym, sizeof(Elf32_Sym));

		wsym = wsym->next;
	}

	stream_align(stream, this->sh_addralign);
	this->sh_size = stream_tell(stream) - this->sh_offset;

	elfio_write_section(strtab);
}


//
//----------------------------------------------------------------
//

/* write handler */
void elfio_write_section(section_t *this) {
	switch(this->sh_type) {
		case SHT_REL: elfio_write_relocation_section(this); break;
		case SHT_SYMTAB: elfio_write_symtab_section(this);  break;
		case SHT_NOBITS: elfio_write_bss_section(this);     break;
		default:         elfio_write_binary_section(this);  break;
	}
}

void elfio_write_sections(Elf32_IO *this) {
	size_t nr_section = array_size(this->sections);
	for(int i = 0; i < nr_section; i++) {
		section_t *sec = this->sections[i];
		if(!sec->is_root) continue;

		elfio_write_section(sec);

	}
}
