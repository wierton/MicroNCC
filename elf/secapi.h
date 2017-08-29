#ifndef ELF_SECAPI_H
#define ELF_SECAPI_H

#include <elf.h>
#include "elfio.h"


/*
+----------+---------------+-------------------------+
|Name      |Type           |Attributes               |
+----------+---------------+-------------------------+
|.bss      |SHT_NOBITS     |SHF_ALLOC + SHF_WRITE    |
|.comment  |SHT_PROGBITS   |none                     |
|.data     |SHT_PROGBITS   |SHF_ALLOC + SHF_WRITE    |
|.data1    |SHT_PROGBITS   |SHF_ALLOC + SHF_WRITE    |
|.debug    |SHT_PROGBITS   |none                     |
|.dynamic  |SHT_DYNAMIC    |see below                |
|.dynstr   |SHT_STRTAB     |SHF_ALLOC                |
|.dynsym   |SHT_DYNSYM     |SHF_ALLOC                |
|.fini     |SHT_PROGBITS   |SHF_ALLOC + SHF_EXECINSTR|
|.got      |SHT_PROGBITS   |see below                |
|.hash     |SHT_HASH       |SHF_ALLOC                |
|.init     |SHT_PROGBITS   |SHF_ALLOC + SHF_EXECINSTR|
|.interp   |SHT_PROGBITS   |see below                |
|.line     |SHT_PROGBITS   |none                     |
|.note     |SHT_NOTE       |none                     |
|.plt      |SHT_PROGBITS   |see below                |
|.relname  |SHT_REL        |see below                |
|.relaname |SHT_RELA       |see below                |
|.rodata   |SHT_PROGBITS   |SHF_ALLOC                |
|.rodata1  |SHT_PROGBITS   |SHF_ALLOC                |
|.shstrtab |SHT_STRTAB     |none                     |
|.strtab   |SHT_STRTAB     |see below                |
|.symtab   |SHT_SYMTAB     |see below                |
|.text     |SHT_PROGBITS   |SHF_ALLOC + SHF_EXECINSTR|
+----------+---------------+-------------------------+
*/


/* .bss */
uint32_t bss_append(void *p, size_t size);

/* .data */
uint32_t data_append(void *p, size_t size);

/* .rel.text */
void append_reltext(rel_t *rel);

/* .rodata */
uint32_t append_rodata(void *p, size_t size);

uint32_t append_string_to_rodata(char *string);

/* .strtab */
uint32_t strtab_search(char *string);

uint32_t strtab_append(char *string);

/* .text */
uint32_t getpc();

void emit_instruction(void *p, size_t size);

/* symtab */
void symtab_append(symbol_t *sym);

#endif
