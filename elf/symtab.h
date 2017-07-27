#ifndef ELF_SYMTAB_H
#define ELF_SYMTAB_H

#include "elfio.h"

typedef struct {
	Elf32_Sec *sec;
	Elf32_Sym *sym;
} Elf32_RelSym;

#endif
