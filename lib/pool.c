#include "pool.h"

void pool_init(pool_t *p) {
	p->size = 0;
	p->capacity = 128;
	p->p = malloc(128);
}

void pool_push(pool_t *p, void *s, size_t size) {
	while(p->size + size >= p->capacity) {
		p->capacity *= 2;
		p->p = realloc(p->p, p->capacity);
	}

	memcpy(p->p + p->size, s, size);
	p->size += size;
}

size_t pool_size(pool_t *p) {
	return p->size;
}

void pool_free(pool_t *p) {
	p->size = 0;
	p->capacity = 0;
	free(p->p);
	p->p = NULL;
}
