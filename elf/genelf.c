/* generate executable file */
#include "elfio.h"
#include "secapi.h"
#include "mem/mem.h"


Elf32_IO elfio;

extern Elf32_Sec _strtab;
extern Elf32_Sec _symtab;
extern Elf32_Sec _shstrtab;

extern char *output_filename;

extern Elf32_Sec *sections[];

extern size_t nr_section;


void append_sections() {
	for(int i = 0; i < nr_section; i++) {
		if(sections[i]->idx <= 0)
			continue;

		elfio_append_section(&elfio, sections[i]);
	}
}

void generate_object_file() {
	elfio_init(&elfio);

	elfio_set_header(&elfio);

	elfio_set_section_index(sections, nr_section);

	elfio_fill_shstrtab(&_shstrtab, sections, nr_section);

	elfio_fill_symtab(&_symtab, &_strtab, sections, nr_section);

	append_sections();

	elfio_set_shstrtab(&elfio, &_shstrtab);

	elfio_append_section_header_table(&elfio);

	elfio_write_to_file(&elfio, output_filename);
}


