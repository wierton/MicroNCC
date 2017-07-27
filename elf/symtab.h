#ifndef ELF_SYMTAB_H
#define ELF_SYMTAB_H

#include <elf.h>

typedef struct {
	char *name;
	Elf32_Sym *sym;
} Elf32_WrapSym;

#endif
