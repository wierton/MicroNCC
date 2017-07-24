#include <elf.h>
#include "mem/mem.h"

static vec_t reltext;

void add_reltext(Elf32_Rel *rel) {
	vector_push(&reltext, rel);
}

void init_reltext() {
	vector_init(&reltext, sizeof(Elf32_Rel));
}
