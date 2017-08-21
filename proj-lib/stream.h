#ifndef LIB_STREAM_H
#define LIB_STREAM_H


typedef struct {
	size_t size;
	size_t max_pos;
	size_t capacity;
	void *p;
} stream_t;


void stream_init(stream_t *s);

void stream_write(stream_t *s, void *buf, size_t size);

size_t stream_tell(stream_t *s);

void stream_free(stream_t *s);

void stream_align(stream_t *s, size_t align);

void stream_clear(stream_t *s);

void stream_seek(stream_t *s, size_t pos);

void *stream_ptr(stream_t *s);

void stream_to_file(stream_t *s, const char *file);

#endif
