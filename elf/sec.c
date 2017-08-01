#include "elfio.h"


void elfsec_init(Elf32_Sec *sec) {
	memset(sec, 0, sizeof(Elf32_Sec));
	elfsec_init_content(sec);
}

void elfsec_init_content(Elf32_Sec *sec) {
	sec->idx = 0;
	stream_init(&sec->content);
}

void elfsec_free(Elf32_Sec *sec) {
	stream_free(&sec->content);
}

static void *elfsec_get_content(Elf32_Sec *sec) {
	return &sec->content;
}

void elfsec_align_data(Elf32_Sec *sec, int align) {
	stream_align(&sec->content, align);
}

void *elfsec_get_content_ptr(Elf32_Sec *sec) {
	return stream_ptr(&sec->content);
}

size_t elfsec_get_content_size(Elf32_Sec *sec) {
	return stream_tell(&sec->content);
}

Elf32_Shdr *elfsec_get_header(Elf32_Sec *sec) {
	return &sec->sh;
}


void elfsec_clear_data(Elf32_Sec *sec) {
	stream_t *content = elfsec_get_content(sec);

	stream_clear(content);
}


void elfsec_append_data(Elf32_Sec *sec, void *p, size_t size) {
	stream_t *content = elfsec_get_content(sec);

	stream_write(content, p, size);
	
	Elf32_Shdr *sec_header = elfsec_get_header(sec);

	sec_header->sh_size = stream_tell(content);
}


