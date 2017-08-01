/* generate executable file */
#include "elfio.h"
#include "secapi.h"
#include "mem/mem.h"


Elf32_IO elfio;

extern Elf32_Sec *_symtab;
extern Elf32_Sec *_strtab;
extern Elf32_Sec *_shstrtab;

extern char *output_filename;

extern Elf32_Sec all_sections[];

void append_sections() {
	for(int i = 0; i < NR_ELF_SEC; i++) {
		if(elfsec_get_content_size(&all_sections[i]) > 0
		|| all_sections[i].important)
			elfio_append_section(&elfio, &all_sections[i]);
	}
}


void generate_object_file() {
	elfio_init(&elfio);

	append_sections();

	elfio_fill_shstrtab(&elfio, _shstrtab);

	elfio_prefill_symtab(&elfio, _symtab, _strtab);

	symtab_fill_section(_symtab);

	elfio_write_to_file(&elfio, output_filename);
}


