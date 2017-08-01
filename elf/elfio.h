#ifndef ELFIO_H
#define ELFIO_H

#include <elf.h>


typedef struct Elf32_Sec {
	uint16_t idx;
	bool important;

	char *name;
	Elf32_Shdr sh;               // section header
	stream_t content;            // content

	struct Elf32_Sec *next;
} Elf32_Sec;

typedef struct Elf32_WrapSym {
	uint32_t idx;
	Elf32_Sec *sec;
	Elf32_Sym sym;
	struct Elf32_WrapSym *next;
} Elf32_WrapSym;

typedef struct {
	Elf32_WrapSym *wsym;
	Elf32_Rel rel;
} Elf32_WrapRel;


enum {
	ELF_SEC_TEXT,
	ELF_SEC_DATA,
	ELF_SEC_BSS,
	ELF_SEC_PDR,
	ELF_SEC_RODATA,
	ELF_SEC_REL_DATA,
	ELF_SEC_REL_TEXT,
	ELF_SEC_REL_PDR,
	ELF_SEC_SHSTRTAB,
	ELF_SEC_SYMTAB,
	ELF_SEC_STRTAB,
	NR_ELF_SEC,
};

typedef struct {
	stream_t stream;					// file stream

	array(Elf32_Sec *) sections;
	array(Elf32_Shdr) sh_table;			// section header table
} Elf32_IO;

/* elfsec */
void elfsec_init(Elf32_Sec *this);

void elfsec_init_content(Elf32_Sec *this);

void elfsec_free(Elf32_Sec *this);

void elfsec_clear_data(Elf32_Sec *this);

void elfsec_align_data(Elf32_Sec *this, int align);

void *elfsec_get_content_ptr(Elf32_Sec *this);

size_t elfsec_get_content_size(Elf32_Sec *this);

Elf32_Shdr *elfsec_get_header(Elf32_Sec *this);

void elfsec_write_data(Elf32_Sec *this, void *p, size_t size);

/* elfio */

void elfio_init(Elf32_IO *this);

void elfio_free(Elf32_IO *this);

void elfio_set_header(Elf32_IO *this);

void elfio_set_section_index(Elf32_Sec sections[], size_t num);

void elfio_write_to_file(Elf32_IO *this, const char *file);

void elfio_append_section(Elf32_IO *this, Elf32_Sec *sec);

void elfio_append_section_header_table(Elf32_IO *this);

void elfio_set_shstrtab(Elf32_IO *this, Elf32_Sec *shstrtab);

void elfio_fill_shstrtab(Elf32_IO *this, Elf32_Sec *shstrtab);

void elfio_prefill_symtab(Elf32_IO *this, Elf32_Sec *symtab, Elf32_Sec *strtab);

#endif
