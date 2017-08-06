#include "stream.h"

void stream_init(stream_t *s) {
	s->size = 0;
	s->capacity = 128;
	s->p = malloc(128);
}

void stream_open_space_to(stream_t *s, size_t size) {
	assert(s->capacity);

	while(s->size + size >= s->capacity) {
		s->capacity *= 2;
		s->p = realloc(s->p, s->capacity);
	}
}

void stream_seek(stream_t *s, size_t pos) {
	stream_open_space_to(s, pos);

	s->size = pos;
}

void stream_write(stream_t *s, void *buf, size_t size) {
	stream_open_space_to(s, s->size + size);

	memcpy(s->p + s->size, buf, size);
	s->size += size;
}

void stream_align(stream_t *s, size_t align) {
	if(align == 0) return;

	ASSERT(((align - 1) & align) == 0, "should be aligned to the power of 2\n");

	size_t new_size = (s->size + align - 1) & (~(align - 1));

	stream_open_space_to(s, new_size);

	for(int i = s->size; i < new_size; i++) {
		((uint8_t *)s->p)[i] = 0;
	}

	s->size = new_size;
}

size_t stream_tell(stream_t *s) {
	return s->size;
}

void *stream_ptr(stream_t *s) {
	return s->p;
}

void stream_clear(stream_t *s) {
	s->size = 0;
}

void stream_free(stream_t *s) {
	s->size = 0;
	s->capacity = 0;
	free(s->p);
	s->p = NULL;
}

void stream_to_file(stream_t *s, const char *file) {
	FILE *fp = fopen(file, "wb+");

	void *p = stream_ptr(s);

	size_t size = stream_tell(s);

	fwrite(p, size, 1, fp);

	fclose(fp);
}

void init_pool() {
	stream_t p;
	stream_init(&p);
	uint8_t pl[256];
	for(int i = 0; i < 256; i++)
		pl[i] = i;

	while(stream_tell(&p) < 256) {
		int ps = stream_tell(&p);
		int left_size = 256 - ps;
		stream_write(&p, &pl[ps], rand() % left_size + 1);
	}

	assert(stream_tell(&p) == 256);
	for(int i = 0; i < 256; i++) {
		assert(((uint8_t *)p.p)[i] == i);
	}

	stream_free(&p);
}
