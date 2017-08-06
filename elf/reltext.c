#include "mem/mem.h"
#include "elfio.h"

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

typedef struct {
	Elf32_Addr	r_offset;		Address
	Elf32_Word	r_info;			Relocation type and symbol index
} Elf32_Rel;

*/

uint32_t getpc();

extern section_t *_rel_text;

void append_reltext(Elf32_Rel *rel) {
	elfsec_write_binary_data(_rel_text, rel, sizeof(Elf32_Rel));
}

void append_reltext_curpc(uint32_t sym, uint32_t type) {
	Elf32_Rel rel;

	rel.r_offset = getpc();
	rel.r_info = ELF32_ST_INFO(sym, type);

	elfsec_write_binary_data(_rel_text, &rel, sizeof(Elf32_Rel));
}

