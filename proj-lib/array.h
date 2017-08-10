#ifndef LIB_ARRAY_H
#define LIB_ARRAY_H


typedef struct {
	size_t size;

	size_t capacity;
	size_t unit_size;

	uint32_t sig;
} array_header_t;;

/* get array header */
array_header_t *array_header(void *this);
/* get array size */
size_t array_size(void *this);
/* init array without type info */
void *array_init_type_independent_part(size_t unit_size);
/* alloc memory for new element */
void *array_open_space(void *this);
/* free the array */
void array_free(void *this);

#define array(t) t *

#define array_init(this) \
	this = array_init_type_independent_part(sizeof(*(this)))


#define array_push(this, e) do {							\
	this = array_open_space(this);							\
	array_header_t *header = array_header(this);			\
	(this)[header->size] = e;								\
	header->size ++;										\
} while(0)

#define array_new(this) do {								\
	this = array_open_space(this);							\
	array_header_t *header = array_header(this);			\
	header->size ++;										\
} while(0)

#define array_top(this) ({									\
	array_header_t *header = array_header(this);			\
	this[header->size - 1];									\
})

/* pop an element from array */
#define array_pop(this) ({									\
	array_header_t *header = array_header(this);			\
	header->size --;										\
	this[header->size];										\
})

#endif
