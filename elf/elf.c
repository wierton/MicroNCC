#include "elfio.h"

void init_strtab();
void init_symtab();

#define SHF_NONE 0

#define DEF_SEC(_name, _sh_type, _sh_flags, _align, _important)	\
	{														\
		.name = _name,										\
		.important = _important,							\
		.sh = {												\
			.sh_type = _sh_type,							\
			.sh_flags = _sh_flags,							\
			.sh_addralign = _align,							\
		}													\
   	}

Elf32_Sec *_text		= NULL;
Elf32_Sec *_data		= NULL;
Elf32_Sec *_bss			= NULL;
Elf32_Sec *_pdr			= NULL;
Elf32_Sec *_rodata		= NULL;
Elf32_Sec *_rel_data	= NULL;
Elf32_Sec *_rel_text	= NULL;
Elf32_Sec *_rel_pdr		= NULL;
Elf32_Sec *_shstrtab	= NULL;
Elf32_Sec *_symtab		= NULL;
Elf32_Sec *_strtab		= NULL;


Elf32_Sec all_sections[] ={
/*  |ELF_ENTRY        |         |name        |sh_type       |sh_flags                  |align|important| */
	[ELF_SEC_TEXT]     = DEF_SEC(".text",     SHT_PROGBITS,  SHF_ALLOC | SHF_EXECINSTR, 16,   true),
	[ELF_SEC_BSS]      = DEF_SEC(".bss",      SHT_NOBITS,    SHF_ALLOC | SHF_WRITE,     4,    true),
	[ELF_SEC_DATA]     = DEF_SEC(".data",     SHT_PROGBITS,  SHF_ALLOC | SHF_WRITE,     4,    true),
/*  |ELF_ENTRY        |         |name        |sh_type       |sh_flags  |align|important| */
	[ELF_SEC_RODATA]   = DEF_SEC(".rodata",   SHT_PROGBITS,  SHF_ALLOC, 4,    true),
	[ELF_SEC_PDR]      = DEF_SEC(".pdr",      SHT_PROGBITS,  SHF_NONE,  0,    true),
	[ELF_SEC_REL_DATA] = DEF_SEC(".rel.data", SHT_REL,       SHF_NONE,  0,    false),
	[ELF_SEC_REL_TEXT] = DEF_SEC(".rel.text", SHT_REL,       SHF_NONE,  0,    false),
	[ELF_SEC_REL_PDR]  = DEF_SEC(".rel.pdr",  SHT_REL,       SHF_NONE,  0,    false),
	[ELF_SEC_SHSTRTAB] = DEF_SEC(".shstrtab", SHT_STRTAB,    SHF_NONE,  0,    true),
	[ELF_SEC_SYMTAB]   = DEF_SEC(".symtab",   SHT_SYMTAB,    SHF_NONE,  0,    true),
	[ELF_SEC_STRTAB]   = DEF_SEC(".strtab",   SHT_STRTAB,    SHF_NONE,  0,    true),
};


void init_elf() {
	for(int i = 0; i < NR_ELF_SEC; i++) {
		elfsec_init_content(&all_sections[i]);
	}

	_text		= &all_sections[ELF_SEC_TEXT];
	_data		= &all_sections[ELF_SEC_DATA];
	_bss		= &all_sections[ELF_SEC_BSS];
	_pdr		= &all_sections[ELF_SEC_PDR];
	_rodata		= &all_sections[ELF_SEC_RODATA];
	_rel_data	= &all_sections[ELF_SEC_REL_DATA];
	_rel_text	= &all_sections[ELF_SEC_REL_TEXT];
	_rel_pdr	= &all_sections[ELF_SEC_REL_PDR];
	_shstrtab	= &all_sections[ELF_SEC_SHSTRTAB];
	_symtab		= &all_sections[ELF_SEC_SYMTAB];
	_strtab		= &all_sections[ELF_SEC_STRTAB];

	init_strtab();
	init_symtab();
}
