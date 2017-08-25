#ifndef LIB_STREAM_H
#define LIB_STREAM_H


typedef struct {
	uint32_t ptr;
	uint32_t size;
	uint32_t capacity;
	uint32_t offset;
	void *p;
} stream_t;


void stream_init(stream_t *this);

void stream_write(stream_t *this, void *buf, size_t size);

size_t stream_tell(stream_t *this);

void stream_free(stream_t *this);

void stream_align(stream_t *this, size_t align);

void stream_clear(stream_t *this);

void stream_seek(stream_t *this, size_t pos);

void stream_seek_end(stream_t *this);

void stream_zwrite(stream_t *this, size_t size);

void *stream_ptr(stream_t *this);

void stream_to_file(stream_t *this, const char *file);

#endif
