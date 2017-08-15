#include "mem/mem.h"
#include "elfio.h"

/*
 * sample *
 *
 * [ function call ]
 * 0c000000    jal 0 <static_func>  |  R_MIPS_26 .text(static_func)
 *
 * 0c000000    jal 0 <static_func>  |  R_MIPS_26 nonstatic_func
 * 0c000000    jal 0 <static_func>  |  R_MIPS_26 undefined_func
 * 0c000000    jal 0 <static_func>  |  R_MIPS_26 declared_func
 *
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

