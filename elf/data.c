#include "elfio.h"


extern section_t *_data;

uint32_t data_append(void *p, size_t size) {
	int align = 8;
	if(size < 4) align = 4;

	stream_t *content = &(_data->content);
	stream_align(content, align);

	uint32_t addr = stream_tell(content);

	stream_write(content, p, size);
	return addr;
}
