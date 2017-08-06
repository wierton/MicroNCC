#include "elfio.h"

extern section_t *_text;

void emit_instruction(void *p, size_t size) {
	elfsec_write_binary_data(_text, p, size);
}

uint32_t getpc() {
	return elfsec_get_size(_text);
}
