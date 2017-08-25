#include "stream.h"

void stream_init(stream_t *this) {
	this->ptr = 0;
	this->size = 0;
	this->capacity = 128;
	this->p = malloc(128);
}

void stream_open_space_to(stream_t *this, size_t size) {
	assert(this->capacity);
	
	if(this->size + size >= this->capacity) {
		this->capacity = ( this->size + size ) * 1.5;
		this->p = realloc(this->p, this->capacity);
	}
}

void stream_seek(stream_t *this, size_t pos) {
	if(pos > this->size)
		this->ptr = this->size;
	else
		this->ptr = pos;
}

void stream_seek_end(stream_t *this) {
	this->ptr = this->size;
}

void stream_zwrite(stream_t *this, size_t size) {
	stream_open_space_to(this, this->ptr + size);

	memset(this->p + this->ptr, 0, size);
	this->ptr += size;

	if(this->ptr >= this->size) this->size = this->ptr;
}

void stream_write(stream_t *this, void *buf, size_t size) {
	stream_open_space_to(this, this->ptr + size);

	memcpy(this->p + this->ptr, buf, size);
	this->ptr += size;

	if(this->ptr >= this->size) this->size = this->ptr;
}

void stream_align(stream_t *this, size_t align) {
	if(align == 0) return;

	ASSERT(((align - 1) & align) == 0, "should be aligned to the power of 2\n");

	size_t new_ptr = (this->ptr + align - 1) & (~(align - 1));

	stream_open_space_to(this, new_ptr);

	memset(this->p + this->ptr, 0, new_ptr - this->ptr);

	this->ptr = new_ptr;

	if(this->ptr >= this->size) this->size = this->ptr;
}

size_t stream_tell(stream_t *this) {
	return this->ptr;
}

void *stream_ptr(stream_t *this) {
	return this->p;
}

void stream_clear(stream_t *this) {
	this->ptr = 0;
}

void stream_free(stream_t *this) {
	this->ptr = 0;
	this->size = 0;
	this->capacity = 0;
	free(this->p);
	this->p = NULL;
}

void stream_to_file(stream_t *this, const char *file) {
	FILE *fp = fopen(file, "wb+");

	void *p = stream_ptr(this);

	size_t ptr = stream_tell(this);

	fwrite(p, ptr, 1, fp);

	fclose(fp);
}

void init_pool() {
	stream_t p;
	stream_init(&p);
	uint8_t pl[256];
	for(int i = 0; i < 256; i++)
		pl[i] = rand() % 3;

	while(stream_tell(&p) < 256) {
		int ps = stream_tell(&p);
		int left_size = 256 - ps;
		if(pl[ps])
			stream_write(&p, &pl[ps], rand() % left_size + 1);
		else
			stream_zwrite(&p, sizeof(pl[ps]));
	}

	set_break();
	assert(stream_tell(&p) == 256);
	for(int i = 0; i < 256; i++) {
		assert(((uint8_t *)p.p)[i] == pl[i]);
	}

	stream_free(&p);
}
