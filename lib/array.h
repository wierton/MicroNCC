#ifndef LIB_ARRAY_H
#define LIB_ARRAY_H


typedef struct {
	size_t size;

	size_t capacity;
} array_header_t;;


#define array(t) t *

#define array_init(arr) do {					\
	const int init_capacity = 128;				\
	size_t init_size = sizeof(array_header_t) + sizeof((arr)[0]) * init_capacity;									\
												\
	void *new_p = malloc(init_size);			\
												\
	arr = new_p + sizeof(array_header_t);		\
												\
	array_header_t *header = new_p;				\
	header->size = 0;							\
	header->capacity = init_capacity;			\
} while(0)


#define array_header(arr)						\
	( array_header_t * ) ( (void *)(arr) - sizeof(array_header_t) )


#define array_size(arr)							\
	( array_header(arr) )->size


#define array_push(arr, e) do {					\
	array_header_t *header = array_header(arr);	\
												\
	if(header->size < header->capacity) {		\
		(arr)[header->size] = e;				\
		header->size ++;						\
	} else {									\
		header->capacity *= 2;					\
		size_t new_size = sizeof(array_header_t) + sizeof(arr[0]) * header->capacity;								\
		void *new_p = realloc(header, new_size);\
												\
		arr = new_p + sizeof(array_header_t);	\
												\
		(arr)[header->size] = e;				\
		header->size ++;						\
	}											\
} while(0)


#define array_pop(arr) do {						\
	array_header_t *header = array_header(arr);	\
	header->size --;							\
} while(0)


#define array_free(arr) do {					\
	array_header_t *header = array_header(arr);	\
	free(header);								\
} while(0)


#endif
