#include "mem.h"


static uint32_t pc = 0;
static uint32_t text_top;
static uint32_t *instruction_pool;

void emit_instruction(uint32_t inst) {
	if(pc >= text_top) {
		text_top *= 2;
		instruction_pool = realloc(instruction_pool, sizeof(uint32_t) * text_top);
	}

	instruction_pool[pc ++] = inst;
}

uint32_t getpc() {
	return pc;
}


void init_text() {
	pc = 0;
	text_top = 128;
	instruction_pool = malloc(sizeof(uint32_t) * text_top);
}
