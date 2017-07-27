#include "elfio.h"

extern Elf32_Sec _text;

void emit_instruction(void *p, size_t size) {
	elfsec_append_data(&_text, p, size);
}

uint32_t getpc() {
	return elfsec_get_content_size(&_text);
}
