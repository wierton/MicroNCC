/* generate executable file */
#include "elfio.h"
#include "mem/mem.h"

extern char *output_filename;

#define SHF_NONE 0

#define DEF_SEC(_id, _name, _sh_type, _sh_flags, _align)	\
	Elf32_Sec _id = {										\
		.name = _name,										\
		.sh = {												\
			.sh_type = _sh_type,							\
			.sh_flags = _sh_flags,							\
			.sh_addralign = _align,							\
		}													\
   	}

DEF_SEC(_bss,      ".bss",      SHT_NOBITS,    SHF_ALLOC | SHF_WRITE,     4);
DEF_SEC(_data,     ".data",     SHT_PROGBITS,  SHF_ALLOC | SHF_WRITE,     4);
DEF_SEC(_text,     ".text",     SHT_PROGBITS,  SHF_ALLOC | SHF_EXECINSTR, 0);
DEF_SEC(_rodata,   ".rodata",   SHT_PROGBITS,  SHF_ALLOC, 4);
DEF_SEC(_symtab,   ".symtab",   SHT_SYMTAB,    SHF_NONE,  0);
DEF_SEC(_strtab,   ".strtab",   SHT_STRTAB,    SHF_NONE,  0);

DEF_SEC(_rel_data, ".rel.data", SHT_REL,       SHF_NONE,  0);
DEF_SEC(_rel_text, ".rel.text", SHT_PROGBITS,  SHF_NONE,  0);


Elf32_Sec *sections[] ={
	& _bss,
	& _data,
	& _text,
	& _rodata,
	& _symtab,
	& _rel_data,
	& _rel_text,
};

#define NR_SECTION ( sizeof(sections) / sizeof(sections[0]) )

void init_section() {
	for(int i = 0; i < NR_SECTION; i++) {
		elfsec_init_content(sections[i]);
	}
}



void gen_object() {
}


