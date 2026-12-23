#include "stream.h"
#include <unistd.h>
#include <sys/stat.h>


void substream_init(substream_t *this, stream_t *stream, size_t pos) {
	this->stream = stream;
	this->pos = pos;
}

void *substream_get_pointer(substream_t *this, ncc_offset_t off) {
	return this->stream->p + this->pos + ( off >> 3 );
}

void substream_write(substream_t *this, ncc_offset_t off, size_t size, uint64_t data) {
	if(size > WORD_BITS) {
		ASSERT(size == DWORD_BITS && is_aligned_to_word(off), "dump info: size:%lu, off:%d\n", size, off);
		uint64_t *buf = this->stream->p + this->pos + ( off >> 3 );
		*buf = data;
	} else {
		assert(!is_split_by_word(off, off + size - 1));
		uint32_t *buf = this->stream->p + this->pos + ( off >> 3 );
		logd("write at:%ld:%d, size:%lu, data:%ld\n", ((intptr_t)buf - (intptr_t)this->stream->p), off & BYTE_MASK, size, data);
		write_bits(buf, data, off & BYTE_MASK, size);
	}
}


/* stream */
void stream_init(stream_t *this) {
	this->size = 0;
	this->capacity = 128;
	this->p = malloc(128);
}

void stream_open_space_to(stream_t *this, size_t size) {
	assert(this->capacity);

	if(this->size + size >= this->capacity) {
		this->capacity = (this->size + size) * 1.5;
		this->p = realloc(this->p, this->capacity);
	}
}

void stream_seek(stream_t *this, size_t pos) {
	stream_open_space_to(this, pos);

	this->size = pos;
}

void stream_zwrite(stream_t *this, size_t size) {
	stream_open_space_to(this, this->size + size);
	memset(this->p + this->size, 0, size);
	this->size += size;
}

void stream_write(stream_t *this, void *buf, size_t size) {
	stream_open_space_to(this, this->size + size);

	memcpy(this->p + this->size, buf, size);
	this->size += size;
}

void stream_align(stream_t *this, size_t align) {
	if(align == 0) return;

	size_t new_size = align_to(this->size, align);

	stream_open_space_to(this, new_size);

	for(int i = this->size; i < new_size; i++) {
		((uint8_t *)this->p)[i] = 0;
	}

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

stream_t *stream_from_file(const char *file) {
	struct stat buf;
	stat(file, &buf);

	size_t filesz = buf.st_size;

	stream_t *stream = zalloc(sizeof(stream_t));

	stream->size = stream->capacity = filesz;
	stream->p = malloc(filesz);

	FILE *fp = fopen(file, "rb");
	fread(stream->p, filesz, 1, fp);
	fclose(fp);

	return stream;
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
