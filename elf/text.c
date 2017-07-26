#include "sec.h"

static SecInfo text_info;

static pool_t text_sec;

void emit_instruction(void *p, size_t size) {
	pool_push(&text_sec, p, size);
}

uint32_t getpc() {
	return pool_size(&text_sec);
}

SecInfo *get_text_buffer() {
	const int align = 16;
	pool_align(&text_sec, align);

	text_info.content = text_sec.p;
	text_info.size = pool_size(&text_sec);
	text_info.name = ".text";

	text_info.shdr.sh_size  = pool_size(&text_sec);
	text_info.shdr.sh_type  = SHT_PROGBITS;
	text_info.shdr.sh_flags = SHF_ALLOC | SHF_EXECINSTR;

	text_info.shdr.sh_addralign = align;

	return &text_info;
}

void clear_text() {
	pool_clear(&text_sec);
}

void init_text() {
	pool_init(&text_sec);
}
