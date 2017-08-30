#ifndef ELF_ELFIO_H
#define ELF_ELFIO_H

/* reference:
 *	 http://www.skyfree.org/linux/references/ELF_Format.pdf
 **/

#include <elf.h>

struct Elf32_IO;
typedef struct section_t section_t;

typedef struct symbol_t {
	uint32_t idx;

	char*         name;
	Elf32_Addr    st_value;  // offset in section
	Elf32_Word    st_size;
	uint8_t       st_info;
	uint8_t       st_other;
	uint32_t      st_shndx;  // for special section index
	                         // nonstatic uninted symbol: SHN_COM
							 //    weak symbol, wait for merging

	/* related to which section */
	struct section_t* sec;

	/* for list */
	struct symbol_t *next;
} symbol_t;

/* relocation */
typedef struct rel_t {
	/* section header | rel_t rels[] */
	Elf32_Addr r_offset;		// offset in target section
	uint8_t    r_type;          // relocation type

	symbol_t *symbol;
	/* for list */
	struct rel_t *next;
} rel_t;


struct section_t {
	uint16_t idx;
	bool important;

	char *name;

	Elf32_Word sh_name;
	Elf32_Word sh_type;
	Elf32_Word sh_flags;
	Elf32_Addr sh_addr;         // base address
	Elf32_Off  sh_offset;
	/* SHT_NOBITS, .bss */
	Elf32_Word sh_size;

	Elf32_Word sh_padsize;      // padding

	symbol_t *sh_sym;              // bind to sym

	section_t* sh_link;			// SHT_REL: section header index of
								//	 associated symbol table
								// SHT_SYMTAB: section header index
								//   of the associated string table
								// SHT_DYNAMIC, SHT_HASH, SHT_RELA
								// SHT_SYNSYM : see Figure 1-13
								// other : SHN_UNDEF(0)

	Elf32_Word sh_globalindex;
	/* sh_info specify dependencies among sections */
	section_t* sh_info;			// SHT_REL: section header index of
								//   the section to which the
								//	 relocation applies
								// SHT_SYMTAB: one greater than the
								//   symbol table index of the last
								//   local symbol(STB_LOCAL)

	Elf32_Word sh_addralign;
	Elf32_Word sh_entsize;

	struct Elf32_IO *elfio;		// bound to which elfio

	/*========================================================*/

	/* SHT_PROGBITS, SHT_STRTAB */
	stream_t content;           // content

	/* SHT_SYMTAB */
	/*  +------------+
	 *  |      0     |
	 *  +------------+
	 *  |    FILE    |
	 *  +------------+
	 *  | other LOCAL|
	 *  |     ...    |
	 *  +------------+ <-- sh_info (SHT_SYMTAB)
	 *  |   GLOBAL   |
	 *  |     ...    |
	 *  +------------+
	 */
	list(symbol_t) symbols;        // for symtab

	/* SHT_REL */
	list(rel_t) rels;	        // for relocate table

	/*========================================================*/
	struct section_t *next;
};


enum {
	ELF_SEC_TEXT,
	ELF_SEC_BSS,
	ELF_SEC_DATA,
	ELF_SEC_RODATA,
	ELF_SEC_REL_DATA,
	ELF_SEC_REL_TEXT,
	ELF_SEC_SHSTRTAB,
	ELF_SEC_SYMTAB,
	ELF_SEC_STRTAB,
	NR_ELF_SEC,
};

typedef struct Elf32_IO {
	stream_t stream;					// file stream

	section_t *shstrtab;
	section_t *shsymtab;

	array(section_t *) sections;

	array(Elf32_Phdr) ph_table;         // segment header table
} Elf32_IO;

/* elfsec */
void elfsec_init(section_t *this);

void elfsec_init_content(section_t *this);

void elfsec_free(section_t *this);

stream_t *elfsec_get_stream(section_t *this);

 size_t elfsec_get_size(section_t *this);

size_t elfsec_write_binary_data(section_t *sec, void *p, size_t size);

void elfsec_write_relocation_data(section_t *sec, rel_t *rel);

void elfsec_write_symbol_data(section_t *sec, symbol_t *sym);

/* elfio */

void elfio_init(Elf32_IO *this);

void elfio_free(Elf32_IO *this);

void elfio_set_etype(Elf32_IO *this, int e_type);

void elfio_append_section(Elf32_IO *this, section_t *sec);

void elfio_write_section(section_t *this);

void elfio_write_sections(Elf32_IO *this);

void elfio_set_shstrtab(Elf32_IO *this, section_t *sec);

void elfio_set_shsymtab(Elf32_IO *this, section_t *sec);

void elfio_write_to_file(Elf32_IO *this, const char *file);

#endif
