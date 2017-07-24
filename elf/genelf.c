/* generate executable file */

#include <elf.h>

#include "mem/mem.h"

static Elf32_Ehdr elf;

void fill_elf_header() {
	elf.e_ident[0] = 0x7f;
	elf.e_ident[1] = 'E';
	elf.e_ident[2] = 'L';
	elf.e_ident[3] = 'F';

	elf.e_type = ET_REL;
	elf.e_machine = EM_MIPS;
}


void gen_object() {
}
