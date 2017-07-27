#include "pool.h"

void pool_init(pool_t *p) {
	p->size = 0;
	p->capacity = 128;
	p->p = malloc(128);
}

void pool_open_space_to(pool_t *p, size_t size) {
	assert(p->capacity);

	while(p->size + size >= p->capacity) {
		p->capacity *= 2;
		p->p = realloc(p->p, p->capacity);
	}
}

void pool_resize(pool_t *p, size_t size) {
	pool_open_space_to(p, size);

	p->size = size;
}

void pool_push(pool_t *p, void *s, size_t size) {
	pool_open_space_to(p, p->size + size);

	memcpy(p->p + p->size, s, size);
	p->size += size;
}

void pool_align(pool_t *p, size_t align) {
	if(align == 0) return;

	ASSERT(((align - 1) & align) == 0, "should be aligned to the power of 2\n");

	int new_size = (p->size + align - 1) & (~(align - 1));

	pool_open_space_to(p, new_size);

	for(int i = p->size; i < new_size; i++) {
		((uint8_t *)p->p)[i] = 0;
	}

	p->size = new_size;
}

size_t pool_size(pool_t *p) {
	return p->size;
}

void *pool_ptr(pool_t *p) {
	return p->p;
}

void pool_clear(pool_t *p) {
	p->size = 0;
}

void pool_free(pool_t *p) {
	p->size = 0;
	p->capacity = 0;
	free(p->p);
	p->p = NULL;
}

void init_pool() {
	pool_t p;
	pool_init(&p);
	uint8_t pl[256];
	for(int i = 0; i < 256; i++)
		pl[i] = i;

	while(pool_size(&p) < 256) {
		int ps = pool_size(&p);
		int left_size = 256 - ps;
		pool_push(&p, &pl[ps], rand() % left_size + 1);
	}

	assert(pool_size(&p) == 256);
	for(int i = 0; i < 256; i++) {
		assert(((uint8_t *)p.p)[i] == i);
	}

	pool_free(&p);
}
