/* generate executable file */
#include "elfio.h"
#include "mem/mem.h"


Elf32_IO elfio;

extern char *output_filename;

extern Elf32_Sec *sections[];

extern size_t nr_section;

void generate_object_file() {
	elfio_init(&elfio);

	elfio_set_header(&elfio);

	for(int i = 0; i < nr_section; i++) {
		if(elfsec_get_content_size(sections[i]) > 0)
			elfio_append_section(&elfio, sections[i]);
	}

	elfio_append_shstrtab(&elfio);

	elfio_append_section_header_table(&elfio);

	elfio_write_to_file(&elfio, output_filename);
}


