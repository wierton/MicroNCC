#include "elfio.h"

extern section_t *_bss;

uint32_t bss_append(void *p, size_t size) {
	_bss->important = true;

	uint32_t addr = _bss->sh_size;
	_bss->sh_size += size;

	return addr;
}


