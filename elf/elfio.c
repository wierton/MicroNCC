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

	/* sections */
	array_init(this->sections);

	/* ph table */
	array_init(this->ph_table);

	/* clear the memory of elf header */
	stream_zwrite(&this->stream, sizeof(Elf32_Ehdr));
	Elf32_Ehdr *elf = stream_ptr(&this->stream);
	memset(elf, 0, sizeof(Elf32_Ehdr));
}

//
//----------------------------------------------------------------
//
void elfio_free(Elf32_IO *this) {
	stream_free(&this->stream);
	array_free(this->sections);
	array_free(this->ph_table);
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
}

//
//----------------------------------------------------------------
//
void elfio_set_shsymtab(Elf32_IO *this, section_t *shsymtab) {
	this->shsymtab = shsymtab;
	elfio_append_section(this, shsymtab);
}

void elfio_set_etype(Elf32_IO *this, int e_type) {
	Elf32_Ehdr *elf = elfio_get_header(this);
	elf->e_type = e_type;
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

	elf->e_machine = EM_MIPS;
	elf->e_version = 1;

	elf->e_flags = EF_MIPS_NOREORDER | EF_MIPS_PIC | EF_MIPS_CPIC | EF_MIPS_ARCH_1 | /* FIXME:what is 0x1000 ? */ 0x1000;

	elf->e_ehsize = sizeof(Elf32_Ehdr);

	if(this->shstrtab)
		elf->e_shstrndx = this->shstrtab->idx;
}

//
//----------------------------------------------------------------
//
void elfio_locate_section_index(Elf32_IO *this) {
	size_t nr_section = array_size(this->sections);
	for(int i = 0; i < nr_section; i++) {
		this->sections[i]->idx = i + 1;
	}
}

//
//----------------------------------------------------------------
//
void elfio_move_progbits_section_to_front(Elf32_IO *this) {
	/* relocation -> symtab -> strtab
	 * `write_symtab` write strtab
	 */
	size_t nr_section = array_size(this->sections);

	for(int i = 0; i < nr_section; i++) {
		if(this->sections[i]->sh_type == SHT_NOBITS
		&& !(this->sections[i]->sh_flags & SHF_WRITE) ) {
			ASSERT(0, "readonly nobits section should not exist");
		}
	}

	/* move readonly progbits section to front firstly */
	int bits_idx = 0;
	for(int i = 0; i < nr_section; i++) {
		if(this->sections[i]->sh_flags & SHF_ALLOC
		&& !(this->sections[i]->sh_flags & SHF_WRITE) ) {
			if(bits_idx != i) {
				section_t *sec = this->sections[bits_idx];
				this->sections[bits_idx] = this->sections[i];
				this->sections[i] = sec;
			}
			bits_idx ++;
		}
	}

	/* move writable progbits section to front secondly */
	for(int i = bits_idx; i < nr_section; i++) {
		if(this->sections[i]->sh_flags & SHF_ALLOC) {
			if(bits_idx != i) {
				section_t *sec = this->sections[bits_idx];
				this->sections[bits_idx] = this->sections[i];
				this->sections[i] = sec;
			}
			bits_idx ++;
		}
	}
}

//
//----------------------------------------------------------------
//
void elfio_move_strtab_section_to_back(Elf32_IO *this) {
	elfio_locate_section_index(this);

	size_t nr_section = array_size(this->sections);

	/* move STRTAB section to back */
	int str_idx = nr_section - 1;
	for(int i = 0; i < nr_section; i++) {
		if(this->sections[i]->sh_type != SHT_SYMTAB)
			continue;

		section_t *strtab = this->sections[i]->sh_link;
		if(strtab == NULL)
			continue;

		if(strtab->idx == 0) {
			elfio_append_section(this, strtab);
			continue;
		}

		int strtab_idx = strtab->idx - 1;

		section_t *sec = this->sections[str_idx];
		this->sections[str_idx] = this->sections[strtab_idx];
		this->sections[strtab_idx] = sec;
		str_idx --;
	}
}

//
//----------------------------------------------------------------
//
void elfio_adjust_section_priority(Elf32_IO *this) {
	/* move PROBITS and NOBITS to front */
	elfio_move_progbits_section_to_front(this);

	/* move STRTAB section to back */
	elfio_move_strtab_section_to_back(this);

	elfio_locate_section_index(this);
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
		symbol_t *wsym = list_head(sec->symbols);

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
	symbol_t *wsym = zalloc(sizeof(symbol_t));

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
		if(sec->sh_sym)
			list_prepend(shsymtab->symbols, sec->sh_sym);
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
		rel.r_info = ELF32_R_INFO(idx, wrel->r_type);

		stream_write(stream, &rel, sizeof(Elf32_Rel));

		wrel = wrel->next;
	}

	stream_align(stream, this->sh_addralign);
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
	symbol_t *wsym = list_head(this->symbols);
	while(wsym) {
		char *name = wsym->name;

		memset(&sym, 0, sizeof(Elf32_Sym));

		sym.st_name   = name ? elfsec_write_binary_data(strtab, name, strlen(name) + 1) : 0;
		sym.st_value  = wsym->st_value;
		sym.st_size   = wsym->st_size;
		sym.st_info   = wsym->st_info;

		if(wsym->st_shndx) {
			sym.st_shndx = wsym->st_shndx;
		} else if(wsym->sec) {
			sym.st_shndx = wsym->sec->idx;
		}

		stream_write(stream, &sym, sizeof(Elf32_Sym));

		wsym = wsym->next;
	}

	stream_align(stream, this->sh_addralign);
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
		elfio_write_section(this->sections[i]);
	}
}

void elfio_generate_program_headers(Elf32_IO *this) {
	int idx = 0;
	size_t nr_section = array_size(this->sections);
	section_t *sec = NULL;

	/* readonly section */
	Elf32_Phdr roph = { .p_type = PT_LOAD, .p_flags = PF_X | PF_R, .p_filesz = 0, .p_memsz = 0, .p_align = 4096 };
	sec = this->sections[idx];

	if( (sec->sh_flags & SHF_ALLOC)
	&& !(sec->sh_flags & SHF_WRITE) ) {
		roph.p_offset = sec->sh_offset;
		roph.p_vaddr = roph.p_paddr = sec->sh_addr;
	}

	for(; idx < nr_section; idx++) {
		sec = this->sections[idx];
		if(!(sec->sh_flags & SHF_ALLOC)  /* not alloc */
		|| (sec->sh_flags & SHF_WRITE) /* writable */)
			break;
		roph.p_filesz += sec->sh_size;
	}
	roph.p_memsz = align_to(roph.p_filesz, roph.p_align);

	if(roph.p_filesz > 0)
		array_push(this->ph_table, roph);


	/* writable section */
	Elf32_Phdr wtph = { .p_type = PT_LOAD, .p_flags = PF_W | PF_R, .p_filesz = 0, .p_memsz = 0, .p_align = 4096 };
	sec = this->sections[idx];

	if(sec->sh_flags & SHF_ALLOC) {
		wtph.p_offset = sec->sh_offset;
		wtph.p_vaddr = wtph.p_paddr = sec->sh_addr;
	}

	for(; idx < nr_section; idx++) {
		section_t *sec = this->sections[idx];
		if(!(sec->sh_flags & SHF_ALLOC))
			break;
		if(sec->sh_type != SHT_NOBITS)
			wtph.p_filesz += sec->sh_size;
	}

	wtph.p_memsz = align_to(wtph.p_filesz, wtph.p_align);

	if(wtph.p_filesz > 0)
		array_push(this->ph_table, wtph);
}

void elfio_write_program_header_table(Elf32_IO *this) {
	stream_t *stream = elfio_get_stream(this);

	/* generate elf program header firstly */
	elfio_generate_program_headers(this);

	/* init data in elf header */
	Elf32_Ehdr *elf = elfio_get_header(this);
	elf->e_phnum = array_size(this->ph_table);
	elf->e_phentsize = sizeof(Elf32_Phdr);
	elf->e_phoff = stream_tell(stream);

	/* write program header table */
	size_t ph_size = array_size(this->ph_table) * sizeof(Elf32_Phdr);
	stream_write(stream, this->ph_table, ph_size);
}

void elfio_calculate_address(Elf32_IO *this) {
	int idx = 0;
	uint32_t addr = 0x400000;
	size_t nr_section = array_size(this->sections);

	/* readonly section */
	for(; idx < nr_section; idx++) {
		section_t *sec = this->sections[idx];
		if(!(sec->sh_flags & SHF_ALLOC)  /* not alloc */
		|| (sec->sh_flags & SHF_WRITE) /* writable */)
			break;

		addr = align_to(addr, sec->sh_addralign);
		sec->sh_addr = addr;
		sec->sh_size = elfsec_get_size(sec);
		addr = align_to(addr + sec->sh_size, sec->sh_addralign);
	}

	addr = align_to(addr, 4096);

	/* writable section */
	for(; idx < nr_section; idx++) {
		section_t *sec = this->sections[idx];
		if(!(sec->sh_flags & SHF_ALLOC))
			break;

		addr = align_to(addr, sec->sh_addralign);
		sec->sh_addr = addr;
		sec->sh_size = elfsec_get_size(sec);
		addr = align_to(addr + sec->sh_size, sec->sh_addralign);
	}
	/* fill in size of left section */
	for(; idx < nr_section; idx++) {
		section_t *sec = this->sections[idx];
		sec->sh_size = elfsec_get_size(sec);
	}
}


void elfsec_relocate_section(section_t *sec) {
	Elf32_IO *elfio = sec->elfio;
	stream_t *stream = elfio_get_stream(elfio);
	void *sp = stream_ptr(stream);

	section_t *target_sec = sec->sh_info;

	rel_t *rel = list_head(sec->rels);
	while(rel) {
		if(rel->r_type == R_MIPS_32) {
			symbol_t *sym = rel->symbol;
			section_t *sec = sym->sec;
			uint32_t offset = rel->r_offset + target_sec->sh_offset;
			// logd("target_sec.name:%s, sym.st_value:%x, target_target_sec.sh_offset:%x\n", target_sec->name, sym->st_value, target_sec->sh_offset);
			*(uint32_t *)(sp + offset) += sec->sh_addr;
			// logd("relocate at %x, to %x\n", offset, *(uint32_t *)(sp + offset));
		} else if(rel->r_type == R_MIPS_HI16) {
			symbol_t *sym = rel->symbol;
			section_t *sec = sym->sec;
			uint32_t sym_addr = sec->sh_addr + sym->st_value;
			uint32_t offset = rel->r_offset + target_sec->sh_offset;
			uint16_t *r_hi16 = sp + offset;
			logd("HI16 relocation, offset at:%x\n", offset);
			*r_hi16 = sym_addr >> 16;
		} else if(rel->r_type == R_MIPS_LO16) {
			symbol_t *sym = rel->symbol;
			section_t *sec = sym->sec;
			uint32_t sym_addr = sec->sh_addr + sym->st_value;
			uint32_t offset = rel->r_offset + target_sec->sh_offset;
			uint16_t *r_lo16 = sp + offset;
			logd("LO16 relocation, offset at:%x\n", offset);
			logd("sym_addr:%x, raw value here:%x\n", sym_addr, *r_lo16);
			*(uint16_t *)(sp + offset) += sym_addr;
			logd("new value here:%x\n", *r_lo16);
		}
		rel = rel->next;
	}
}

void elfio_relocate_sections(Elf32_IO *this) {
	size_t nr_section = array_size(this->sections);
	for(int i = 0; i < nr_section; i++) {
		if(this->sections[i]->sh_type == SHT_REL)
			elfsec_relocate_section(this->sections[i]);
	}
}


//
//----------------------------------------------------------------
//
void elfio_write_to_file(Elf32_IO *this, const char *file) {
	Elf32_Ehdr *elf = elfio_get_header(this);

	elfio_adjust_section_priority(this);

	elfio_prepare_shstrtab(this);
	/* prepend SECTION symbol into the symtab */
	elfio_prepare_shsymtab(this);
	/* set symbol index */
	elfio_locate_symtabs(this);

	elfio_write_sections(this);

	/* calculate section address */
	elfio_calculate_address(this);

	elfio_write_section_header_table(this);

	elfio_set_header(this);

	if(elf->e_type == ET_EXEC) {
		elfio_relocate_sections(this);
		elfio_write_program_header_table(this);
	}

	stream_to_file(&this->stream, file);
}


