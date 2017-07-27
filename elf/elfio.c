#include "elfio.h"

void elfio_init(Elf32_IO *elfio) {
	/* : file stream */
	pool_init(&elfio->stream);
	pool_resize(&elfio->stream, sizeof(Elf32_Ehdr));

	/* section: string table, this section is maintained by lib */
	elfsec_init(&elfio->sec_strtab);
	elfio->sec_strtab.name = ".shstrtab";
	elfio->sec_strtab.sh.sh_type = SHT_STRTAB;
	elfio->sec_strtab.sh.sh_flags = 0;

	/* section header table */
	vector_init(&elfio->sh_table, sizeof(Elf32_Shdr));

	/* clear the memory of elf elf header */
	Elf32_Ehdr *elf = pool_ptr(&elfio->stream);
	memset(elf, 0, sizeof(Elf32_Ehdr));

	/* push a null section */
	void *p = vector_new(&elfio->sh_table);
	memset(p, 0, sizeof(Elf32_Shdr));
	elfsec_append_data(&elfio->sec_strtab, "", 1);
}


void elfio_free(Elf32_IO *elfio) {
	vector_free(&elfio->sh_table);

	elfsec_free(&elfio->sec_strtab);
}


pool_t *elfio_get_stream(Elf32_IO *elfio) {
	return &elfio->stream;
}

Elf32_Ehdr *elfio_get_header(Elf32_IO *elfio) {
	return pool_ptr(elfio_get_stream(elfio));
}

vec_t *elfio_get_section_header_table(Elf32_IO *elfio) {
	return &elfio->sh_table;
}

Elf32_Sec *elfio_get_header_string_table(Elf32_IO *elfio) {
	return &(elfio->sec_strtab);
}


void elfio_write_to_file(Elf32_IO *elfio, const char *file) {
	FILE *fp = fopen(file, "wb+");

	pool_t *stream = elfio_get_stream(elfio);

	void *p = pool_ptr(stream);

	size_t size = pool_size(stream);

	fwrite(p, size, 1, fp);

	fclose(fp);
}

void elfio_append_shstrtab(Elf32_IO *elfio) {
	vec_t *sh_table_ptr = elfio_get_section_header_table(elfio);

	/* set index of header string table */
	uint32_t sh_idx = vector_size(sh_table_ptr);

	Elf32_Ehdr *elf = elfio_get_header(elfio);

	elf->e_shstrndx = sh_idx;

	/* append section */
	Elf32_Sec *shstrtab = elfio_get_header_string_table(elfio);

	elfio_append_section(elfio, shstrtab);
}

/* set the elf header to common case */
void elfio_set_header(Elf32_IO *elfio) {
	Elf32_Ehdr *elf = elfio_get_header(elfio);

	elf->e_ident[EI_MAG0] = ELFMAG0;
	elf->e_ident[EI_MAG1] = ELFMAG1;
	elf->e_ident[EI_MAG2] = ELFMAG2;
	elf->e_ident[EI_MAG3] = ELFMAG3;

	elf->e_ident[EI_CLASS] = ELFCLASS32;
	elf->e_ident[EI_DATA] = ELFDATA2LSB;
	elf->e_ident[EI_VERSION] = 1;

	elf->e_type = ET_REL;
	elf->e_machine = EM_MIPS;
	elf->e_version = 1;

	elf->e_flags = 0x10001005;

	elf->e_ehsize = sizeof(Elf32_Ehdr);
}

void elfio_append_null_section(Elf32_IO *elfio) {
}

void elfio_append_section(Elf32_IO *elfio, Elf32_Sec *sec) {
	/* prepare data */
	char *sec_name = sec->name;

	Elf32_Shdr *sec_header = elfsec_get_header(sec);

	Elf32_Sec *shstrtab = elfio_get_header_string_table(elfio);
	pool_t *stream = elfio_get_stream(elfio);

	/* append section name to section header string table */
	sec_header->sh_name = elfsec_get_content_size(shstrtab);

	if(sec_name)
		elfsec_append_data(shstrtab, sec_name, strlen(sec_name) + 1);
	else
		elfsec_append_data(shstrtab, "", 1);

	/* align file stream */
	pool_align(stream, sec_header->sh_addralign);
	/* append content of this section to file */
	sec_header->sh_offset = pool_size(stream);

	/* push content into stream */
	void *sec_content_ptr = elfsec_get_content_ptr(sec);
	size_t sec_content_size = elfsec_get_content_size(sec);

	pool_push(stream, sec_content_ptr, sec_content_size);
	/* align again */
	pool_align(stream, sec_header->sh_addralign);

	// logd("section:%s, offset:%d, size:%d\n", sec->name, sec_header->sh_offset, sec_header->sh_size);

	/* append section header to section header table */
	vec_t *sh_table_ptr = elfio_get_section_header_table(elfio);
	/* set idx */
	sec->idx = vector_size(sh_table_ptr);
	/* append this record into section header table */
	vector_push(sh_table_ptr, elfsec_get_header(sec));
}

void elfio_append_section_header_table(Elf32_IO *elfio) {
	pool_t *stream = elfio_get_stream(elfio);

	Elf32_Ehdr *elf = elfio_get_header(elfio);

	vec_t *sh_table_ptr = elfio_get_section_header_table(elfio);

	size_t shnum = vector_size(sh_table_ptr);
	size_t shentsize = sizeof(Elf32_Shdr);

	elf->e_shnum = shnum;
	elf->e_shentsize = shentsize;
	elf->e_shoff = pool_size(stream);

	pool_push(stream, vector_ptr(sh_table_ptr), shnum * shentsize);
}



