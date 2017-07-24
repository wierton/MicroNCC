#include "mem/mem.h"


static pool_t text_sec;

void emit_instruction(void *p, size_t size) {
	pool_push(&text_sec, p, size);
}

uint32_t getpc() {
	return pool_size(&text_sec);
}


void init_text() {
	pool_init(&text_sec);
}
