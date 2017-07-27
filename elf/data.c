#include "elfio.h"


extern Elf32_Sec _data;

uint32_t data_append(void *p, size_t size) {
	int align = 8;
	if(size < 4)
		align = 4;

	elfsec_align_data(&_data, align);

	uint32_t addr = elfsec_get_content_size(&_data);

	elfsec_append_data(&_data, p, size);
	return addr;
}
