#ifndef ELF_SEC_H
#define ELF_SEC_H

#include <elf.h>

/* .rel.text */
void append_reltext(Elf32_Rel *rel);

/* .rodata */
uint32_t append_rodata(void *p, size_t size);

/* symtab */
uint32_t symtab_search(char *string);

uint32_t symtab_append(char *string);

/* .text */
uint32_t getpc();

void emit_instruction(void *p, size_t size);

#endif
