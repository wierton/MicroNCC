#include "elfio.h"


void elfsec_init(Elf32_Sec *sec) {
	memset(sec, 0, sizeof(Elf32_Sec));
	pool_init(&sec->content);
}

void elfsec_init_content(Elf32_Sec *sec) {
	pool_init(&sec->content);
}

void elfsec_free(Elf32_Sec *sec) {
	pool_free(&sec->content);
}

static void *elfsec_get_content(Elf32_Sec *sec) {
	return &sec->content;
}

void elfsec_align_data(Elf32_Sec *sec, int align) {
	pool_align(&sec->content, align);
}

void *elfsec_get_content_ptr(Elf32_Sec *sec) {
	return pool_ptr(&sec->content);
}

size_t elfsec_get_content_size(Elf32_Sec *sec) {
	return pool_size(&sec->content);
}

Elf32_Shdr *elfsec_get_header(Elf32_Sec *sec) {
	return &sec->sh;
}


void elfsec_clear_data(Elf32_Sec *sec) {
	pool_t *content = elfsec_get_content(sec);

	pool_clear(content);
}


void elfsec_append_data(Elf32_Sec *sec, void *p, size_t size) {
	pool_t *content = elfsec_get_content(sec);

	logd("sec_append:%s, %lu\n", (char *)p, size);
	pool_push(content, p, size);
	
	Elf32_Shdr *sec_header = elfsec_get_header(sec);

	sec_header->sh_size = pool_size(content);
}


