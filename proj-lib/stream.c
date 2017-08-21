#include "stream.h"

void stream_init(stream_t *this) {
	this->size = 0;
	this->capacity = 128;
	this->p = malloc(128);
}

void stream_open_space_to(stream_t *this, size_t size) {
	assert(this->capacity);

	while(this->size + size >= this->capacity) {
		this->capacity *= 2;
		this->p = realloc(this->p, this->capacity);
	}
}

void stream_seek(stream_t *this, size_t pos) {
	stream_open_space_to(this, pos);

	if(pos > this->size) {
		memset(this->p + this->size, 0, pos - this->size);
	}

	this->size = pos;
}

void stream_write(stream_t *this, void *buf, size_t size) {
	stream_open_space_to(this, this->size + size);

	memcpy(this->p + this->size, buf, size);
	this->size += size;
}

void stream_align(stream_t *this, size_t align) {
	if(align == 0) return;

	ASSERT(((align - 1) & align) == 0, "should be aligned to the power of 2\n");

	size_t new_size = (this->size + align - 1) & (~(align - 1));

	stream_open_space_to(this, new_size);

	memset(this->p + this->size, 0, new_size - this->size);

	this->size = new_size;
}

size_t stream_tell(stream_t *this) {
	return this->size;
}

void *stream_ptr(stream_t *this) {
	return this->p;
}

void stream_clear(stream_t *this) {
	this->size = 0;
}

void stream_free(stream_t *this) {
	this->size = 0;
	this->capacity = 0;
	free(this->p);
	this->p = NULL;
}

void stream_to_file(stream_t *this, const char *file) {
	FILE *fp = fopen(file, "wb+");

	void *p = stream_ptr(this);

	size_t size = stream_tell(this);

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
