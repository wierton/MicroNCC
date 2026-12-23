#ifndef LIB_STREAM_H
#define LIB_STREAM_H


typedef struct {
	size_t size;
	size_t capacity;
	void *p;
} stream_t;

typedef struct {
	stream_t *stream;
	size_t pos;
} substream_t;



/* substream */
void substream_init(substream_t *this, stream_t *stream, size_t pos);

void *substream_get_pointer(substream_t *this, ncc_offset_t off);

void substream_write(substream_t *this, ncc_offset_t off, size_t size, uint64_t data);

/* stream */
void stream_init(stream_t *this);

void stream_zwrite(stream_t *this, size_t size);

void stream_write(stream_t *this, void *buf, size_t size);

size_t stream_tell(stream_t *this);

void stream_free(stream_t *this);

void stream_align(stream_t *this, size_t align);

void stream_clear(stream_t *this);

void stream_seek(stream_t *this, size_t pos);

void *stream_ptr(stream_t *this);

void stream_to_file(stream_t *this, const char *file);

stream_t *stream_from_file(const char *file);

#endif
