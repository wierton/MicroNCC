/* generate executable file */
#include "sec.h"
#include "mem/mem.h"

extern char *output_filename;

static Elf32_Ehdr *elf;

static pool_t file;

pool_t shstrtab;


/* section header table */
vec_t shtbl;

void write_to_file(const char *filename, void *p, size_t size) {
	FILE *fp = fopen(filename, "wb+");
	fwrite(p, size, 1, fp);
	fclose(fp);
}


void fill_elf_header() {
	Elf32_Ehdr tmp_elf;

	memset(&tmp_elf, 0, sizeof(Elf32_Ehdr));

	pool_push(&file, &tmp_elf, sizeof(Elf32_Ehdr));

	elf = file.p;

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

	elf->e_entry = 0; // FIXME:
}

void push_section_name(SecInfo *sec) {
	/* recorded into shstrtab */
	if(sec->pshdr)
		sec->pshdr->sh_name = pool_size(&shstrtab);
	sec->shdr.sh_name = pool_size(&shstrtab);

	if(sec->name)
		pool_push(&shstrtab, sec->name, strlen(sec->name) + 1);
	else
		pool_push(&shstrtab, "", 1);
}

void push_section_body(SecInfo *sec) {
	if(sec->name && strcmp(sec->name, ".shstrtab") == 0) {
		elf->e_shstrndx = vector_size(&shtbl);
	}
	pool_align(&file, sec->shdr.sh_addralign);
	/* append content of this section to file */
	sec->shdr.sh_offset = pool_size(&file);
	pool_push(&file, sec->content, sec->size);

	logd("section:%s, offset:%d, size:%d\n",
			sec->name, sec->shdr.sh_offset,
			sec->shdr.sh_size);

	sec->pshdr = vector_ptr(&shtbl);
	/* append this record into section header table */
	vector_push(&shtbl, &(sec->shdr));
}

void push_section(SecInfo *sec) {
	/* record section name */
	push_section_name(sec);

	/* record offset to file */
	push_section_body(sec);
}

void push_null_section() {
	Elf32_Shdr null_sec;
	memset(&null_sec, 0, sizeof(Elf32_Shdr));

	vector_push(&shtbl, &(null_sec));
}

void push_shstrtab_buffer() {
	static SecInfo shstrtab_info;
	shstrtab_info.content = shstrtab.p;
	shstrtab_info.size = pool_size(&shstrtab);
	shstrtab_info.name = ".shstrtab";

	shstrtab_info.shdr.sh_size  = pool_size(&shstrtab);
	shstrtab_info.shdr.sh_type  = SHT_STRTAB;
	shstrtab_info.shdr.sh_flags = SHF_NONE;

	push_section_name(&shstrtab_info);

	/* refill size */
	shstrtab_info.size = pool_size(&shstrtab);
	shstrtab_info.shdr.sh_size  = pool_size(&shstrtab);

	push_section_body(&shstrtab_info);
}

void push_shtbl() {
	void *p = vector_ptr(&shtbl);
	int shnum = vector_size(&shtbl);

	elf->e_shoff = pool_size(&file);
	elf->e_shnum = shnum;
	elf->e_shentsize = sizeof(Elf32_Shdr);

	pool_push(&file, p, shnum * sizeof(Elf32_Shdr));
}

void gen_object() {
	/* 
	 * 1. append shstrtab
	 * 2. append section-table
	 * 3. append each section
	 * 4. append string table
	 * 5. append symtab
	 ***/

	pool_init(&shstrtab);
	vector_init(&shtbl, sizeof(Elf32_Shdr));

	pool_init(&file);

	fill_elf_header();

	push_null_section();

	SecInfo *sec[] = {
		get_text_buffer(),
		get_rodata_buffer(),
	};

	const int shdrnum = sizeof(sec) / sizeof(sec[0]);

	for(int i = 0; i < shdrnum; i++)
		push_section(sec[i]);

	push_shstrtab_buffer();
	
	push_shtbl();

	write_to_file(output_filename, file.p, pool_size(&file));
}
