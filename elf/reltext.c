#include "sec.h"
#include "mem/mem.h"

/*
#define R_MIPS_16		1	 Direct 16 bit 
#define R_MIPS_32		2	 Direct 32 bit 
#define R_MIPS_REL32	3	 PC relative 32 bit 

#define R_MIPS_26		4	 Direct 26 bit shifted 
			target address

#define R_MIPS_HI16		5	 High 16 bit 
#define R_MIPS_LO16		6	 Low 16 bit 
			static data

#define R_MIPS_GPREL16	7	 GP relative 16 bit 
#define R_MIPS_LITERAL	8	 16 bit literal entry 
#define R_MIPS_GOT16	9	 16 bit GOT entry 
#define R_MIPS_PC16		10	 PC relative 16 bit 
#define R_MIPS_CALL16	11	 16 bit GOT entry for function 
#define R_MIPS_GPREL32	12	 GP relative 32 bit 
*/

static SecInfo reltext_info;

static vec_t reltext_sec;

void append_reltext(Elf32_Rel *rel) {
	vector_push(&reltext_sec, rel);
}

void append_reltext_curpc(uint32_t sym, uint32_t type) {
	Elf32_Rel rel;

	rel.r_offset = getpc();
	rel.r_info = ELF32_R_INFO(sym, type);
	vector_push(&reltext_sec, &rel);
}

SecInfo *get_reltext_buffer() {
	reltext_info.content = reltext_sec.p;
	reltext_info.size = vector_size(&reltext_sec) * sizeof(Elf32_Rel);
	reltext_info.name = ".rel.text";

	reltext_info.shdr.sh_size = reltext_info.size;

	return &reltext_info;
}

void clear_reltext() {
	vector_clear(&reltext_sec);
}

void init_reltext() {
	vector_init(&reltext_sec, sizeof(Elf32_Rel));
}
