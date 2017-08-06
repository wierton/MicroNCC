#ifndef LIB_ARRAY_H
#define LIB_ARRAY_H


typedef struct {
	size_t size;

	size_t capacity;
	size_t unit_size;

	uint32_t sig;
} array_header_t;;

/* get array header */
array_header_t *array_header(void *arr);
/* get array size */
size_t array_size(void *arr);
/* init array without type info */
void *array_init_type_independent_part(size_t unit_size);
/* alloc memory for new element */
void *array_open_space(void *arr);
/* pop an element from array */
void array_pop(void *arr);
/* free the array */
void array_free(void *arr);

#define array(t) t *

#define array_init(arr) \
	arr = array_init_type_independent_part(sizeof(*(arr)))


#define array_push(arr, e) do {							\
	arr = array_open_space(arr);						\
	array_header_t *header = array_header(arr);			\
	(arr)[header->size] = e;							\
	header->size ++;									\
} while(0)

#define array_new(arr) do {								\
	arr = array_open_space(arr);						\
	array_header_t *header = array_header(arr);			\
	header->size ++;									\
} while(0)


#endif
