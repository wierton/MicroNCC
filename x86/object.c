#include "native.h"
#include <elf.h>

enum { TEXT = 1, RELA, SYMS, STRINGS, STACK, COUNT };

static stream_t names, symbols, relocations;

static size_t add_name(const char *name) {
	size_t offset = names.size;
	stream_write(&names, (void *)name, strlen(name) + 1);
	return offset;
}

void object_init(void) {
	stream_init(&names);
	stream_init(&symbols);
	stream_init(&relocations);
	add_name("");
	stream_zwrite(&symbols, sizeof(Elf64_Sym)); // STN_UNDEF
}

static size_t symbol(const char *name, unsigned section, size_t offset, size_t size) {
	Elf64_Sym entry = {
	    .st_name = add_name(name),
	    .st_info = ELF64_ST_INFO(STB_GLOBAL, STT_FUNC),
	    .st_shndx = section,
	    .st_value = offset,
	    .st_size = size,
	};
	size_t index = symbols.size / sizeof entry;
	stream_write(&symbols, &entry, sizeof entry);
	return index;
}

void object_define(const char *name, size_t start, size_t size) {
	symbol(name, TEXT, start, size);
}

void object_call(const char *name, size_t at) {
	Elf64_Sym *entries = symbols.p;
	size_t i, n = symbols.size / sizeof *entries;
	for (i = 1; i < n; ++i)
		if (!strcmp(name, (char *)names.p + entries[i].st_name)) break;
	if (i == n) i = symbol(name, SHN_UNDEF, 0, 0);
	// call rel32 is relative to the end of the four-byte displacement.
	Elf64_Rela r = {.r_offset = at, .r_info = ELF64_R_INFO(i, R_X86_64_PLT32), .r_addend = -4};
	stream_write(&relocations, &r, sizeof r);
}

void object_write(const char *path, stream_t *text) {
	Elf64_Ehdr h = {
	    .e_ident = {ELFMAG0, ELFMAG1, ELFMAG2, ELFMAG3, ELFCLASS64, ELFDATA2LSB, EV_CURRENT},
	    .e_type = ET_REL,
	    .e_machine = EM_X86_64,
	    .e_version = EV_CURRENT,
	    .e_ehsize = sizeof h,
	    .e_shoff = sizeof h,
	    .e_shentsize = sizeof(Elf64_Shdr),
	    .e_shnum = COUNT,
	    .e_shstrndx = STRINGS,
	};
	// Section and symbol names may share a single string table.
	Elf64_Shdr sections[COUNT] = {
	    [TEXT] = {.sh_name = add_name(".text"),
	              .sh_type = SHT_PROGBITS,
	              .sh_flags = SHF_ALLOC | SHF_EXECINSTR,
	              .sh_addralign = 16},
	    [RELA] = {.sh_name = add_name(".rela.text"),
	              .sh_type = SHT_RELA,
	              .sh_link = SYMS,
	              .sh_info = TEXT,
	              .sh_entsize = sizeof(Elf64_Rela),
	              .sh_addralign = 8},
	    [SYMS] = {.sh_name = add_name(".symtab"),
	              .sh_type = SHT_SYMTAB,
	              .sh_link = STRINGS,
	              .sh_info = 1,
	              .sh_entsize = sizeof(Elf64_Sym),
	              .sh_addralign = 8},
	    [STRINGS] = {.sh_name = add_name(".strtab"), .sh_type = SHT_STRTAB, .sh_addralign = 1},
	    [STACK] = {.sh_name = add_name(".note.GNU-stack"),
	               .sh_type = SHT_PROGBITS,
	               .sh_addralign = 1},
	};
	stream_t image;
	stream_init(&image);
	stream_write(&image, &h, sizeof h);
	stream_zwrite(&image, sizeof sections);
	stream_t *parts[] = {NULL, text, &relocations, &symbols, &names};
	for (int i = TEXT; i < STACK; i++) {
		stream_align(&image, sections[i].sh_addralign);
		sections[i].sh_offset = image.size;
		sections[i].sh_size = parts[i]->size;
		stream_write(&image, parts[i]->p, parts[i]->size);
	}
	sections[STACK].sh_offset = image.size;
	memcpy((char *)image.p + sizeof h, sections, sizeof sections);
	write_image(path, NULL, 0, &image);
	stream_free(&image);
	stream_free(&names);
	stream_free(&symbols);
	stream_free(&relocations);
}
