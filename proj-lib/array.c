#include "array.h"

#define ARRAY_SIGNATURE 0x87125436

array_header_t *array_header(void *this) {
	array_header_t *header = ( this - sizeof(array_header_t) );

	ASSERT(header->sig == ARRAY_SIGNATURE, "*** Error: invalid pseudo generic array pointer ***\n");

	return header;
}

size_t array_size(void *this) {
	return array_header(this)->size;
}


void *array_init_type_independent_part(size_t unit_size) {
#ifdef DEBUG
	const int init_capacity = 1;
#else
	const int init_capacity = 128;
#endif

	size_t init_size = sizeof(array_header_t) + unit_size * init_capacity;

	void *new_p = malloc(init_size);

	array_header_t *header = new_p;
	header->size = 0;
	header->capacity = init_capacity;
	header->unit_size = unit_size;
	header->sig = ARRAY_SIGNATURE;

	return new_p + sizeof(array_header_t);
}

void *array_open_space(void *this) {
	array_header_t *header = array_header(this);

	if(header->size < header->capacity) {
		return (void *)header + sizeof(array_header_t);
	} else {
		header->capacity *= 2;
		size_t new_size = sizeof(array_header_t) + header->unit_size * header->capacity;
		void *new_p = realloc(header, new_size);
#ifdef DEBUG
		header = new_p;
		assert(header->size < header->capacity);
#endif
		return new_p + sizeof(array_header_t);
	}
}


void array_free(void *this) {
	array_header_t *header = array_header(this);
	free(header);
}
