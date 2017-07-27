#include "elfio.h"

/* store constant string and jmp table */

extern Elf32_Sec _rodata;

uint32_t append_rodata(void *p, size_t size) {
	uint32_t rel_addr = elfsec_get_content_size(&_rodata);
	elfsec_append_data(&_rodata, p, size);

	return rel_addr;
}
