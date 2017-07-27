#ifndef LIB_POOL_H
#define LIB_POOL_H


typedef struct {
	size_t size;
	size_t capacity;
	void *p;
} pool_t;


void pool_init(pool_t *p);

void pool_push(pool_t *p, void *s, size_t size);

size_t pool_size(pool_t *p);

void pool_free(pool_t *p);

void pool_align(pool_t *p, size_t align);

void pool_clear(pool_t *p);

void pool_resize(pool_t *p, size_t size);

void *pool_ptr(pool_t *p);

#endif
