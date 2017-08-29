#include "elfio.h"

void init_rodata();
void init_strtab();

#define SHF_NONE 0

#define DEF_SEC(_name, _type, _entsize, _flags, _align, _important)	\
	{															\
		.name         = _name,									\
		.sh_type      = _type,									\
		.sh_entsize   = _entsize,								\
		.sh_flags     = _flags,									\
		.sh_addralign = _align,									\
		.important    = _important,								\
   	}

section_t *_text		= NULL;
section_t *_data		= NULL;
section_t *_bss			= NULL;
section_t *_rodata		= NULL;
section_t *_rel_data	= NULL;
section_t *_rel_text	= NULL;
section_t *_shstrtab	= NULL;
section_t *_symtab		= NULL;
section_t *_strtab		= NULL;


section_t all_sections[] ={
/*  |ELF_ENTRY        |         |name        |sh_type       |sh_entsize |sh_flags                  |align|important| */
	[ELF_SEC_TEXT]     = DEF_SEC(".text",     SHT_PROGBITS, 0,           SHF_ALLOC | SHF_EXECINSTR, 16,   true),
	[ELF_SEC_BSS]      = DEF_SEC(".bss",      SHT_NOBITS,   0,           SHF_ALLOC | SHF_WRITE,     16,    true),
	[ELF_SEC_DATA]     = DEF_SEC(".data",     SHT_PROGBITS, 0,           SHF_ALLOC | SHF_WRITE,     16,    true),
/*  |ELF_ENTRY        |         |name        |sh_type       |sh_entsize       |sh_flags  |align|important| */
	[ELF_SEC_RODATA]   = DEF_SEC(".rodata",   SHT_PROGBITS, 0,                 SHF_ALLOC, 16,   true),
	[ELF_SEC_REL_DATA] = DEF_SEC(".rel.data", SHT_REL,      sizeof(Elf32_Rel), SHF_NONE,  4,    false),
	[ELF_SEC_REL_TEXT] = DEF_SEC(".rel.text", SHT_REL,      sizeof(Elf32_Rel), SHF_NONE,  4,    false),
	[ELF_SEC_SHSTRTAB] = DEF_SEC(".shstrtab", SHT_STRTAB,   0,                 SHF_NONE,  1,    true),
	[ELF_SEC_SYMTAB]   = DEF_SEC(".symtab",   SHT_SYMTAB,   sizeof(Elf32_Sym), SHF_NONE,  4,    true),
	[ELF_SEC_STRTAB]   = DEF_SEC(".strtab",   SHT_STRTAB,   0,                 SHF_NONE,  1,    true),
};


void init_elf() {
	for(int i = 0; i < NR_ELF_SEC; i++) {
		section_t *sec = &all_sections[i];

		elfsec_init_content(sec);

		if( sec->sh_type != SHT_NOBITS
		&& sec->sh_type != SHT_PROGBITS ) {
			continue;
		}

		symbol_t *wsym = zalloc(sizeof(symbol_t));

		wsym->name    = NULL;
		wsym->st_info = ELF32_ST_INFO(STB_LOCAL, STT_SECTION);
		wsym->sec     = sec;

		sec->sh_sym = wsym;
	}

	_text		= &all_sections[ELF_SEC_TEXT];
	_data		= &all_sections[ELF_SEC_DATA];
	_bss		= &all_sections[ELF_SEC_BSS];
	_rodata		= &all_sections[ELF_SEC_RODATA];
	_rel_data	= &all_sections[ELF_SEC_REL_DATA];
	_rel_text	= &all_sections[ELF_SEC_REL_TEXT];
	_shstrtab	= &all_sections[ELF_SEC_SHSTRTAB];
	_symtab		= &all_sections[ELF_SEC_SYMTAB];
	_strtab		= &all_sections[ELF_SEC_STRTAB];

	_rel_text->sh_info = _text;
	_rel_text->sh_link = _symtab;

	_rel_data->sh_info = _data;
	_rel_data->sh_link = _symtab;

	_symtab->sh_link = _strtab;

	init_strtab();
	init_rodata();
}
