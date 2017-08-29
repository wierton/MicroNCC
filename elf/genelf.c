/* generate executable file */
#include "elfio.h"
#include "secapi.h"
#include "mem/mem.h"


Elf32_IO elfio;

extern section_t *_symtab;
extern section_t *_shstrtab;

extern char *output_filename;

extern section_t all_sections[];

void append_sections() {
	for(int i = 0; i < NR_ELF_SEC; i++) {
		if(elfsec_get_size(&all_sections[i]) > 0
		|| all_sections[i].important)
			elfio_append_section(&elfio, &all_sections[i]);
	}
}


void generate_object_file() {
	elfio_init(&elfio);

	append_sections();

	// elfio_set_etype(&elfio, ET_REL);
	elfio_set_etype(&elfio, ET_EXEC);

	elfio_set_shstrtab(&elfio, _shstrtab);
	elfio_set_shsymtab(&elfio, _symtab);

	elfio_write_to_file(&elfio, output_filename);
}


