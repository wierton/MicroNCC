#include "array.h"

#define ARRAY_SIGNATURE 0x87125436

array_header_t *array_header(void *arr) {
	array_header_t *header = ( arr - sizeof(array_header_t) );

	ASSERT(header->sig == ARRAY_SIGNATURE, "*** Error: invalid pseudo generic array pointer ***\n");

	return header;
}

size_t array_size(void *arr) {
	return array_header(arr)->size;
}


void *array_init_type_independent_part(size_t unit_size) {
#ifdef __DEBUG__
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

void *array_open_space(void *arr) {
	array_header_t *header = array_header(arr);

	if(header->size < header->capacity) {
		return (void *)header + sizeof(array_header_t);
	} else {
		header->capacity *= 2;
		size_t new_size = sizeof(array_header_t) + header->unit_size * header->capacity;
		void *new_p = realloc(header, new_size);
#ifdef __DEBUG__
		header = new_p;
		assert(header->size < header->capacity);
#endif
		return new_p + sizeof(array_header_t);
	}
}


void array_pop(void *arr) {
	array_header_t *header = array_header(arr);
	header->size --;
}

void array_free(void *arr) {
	array_header_t *header = array_header(arr);
	free(header);
}


int init_array() {
#ifdef __DEBUG__
	UNIT_TEST_START;

	array(int) v;

	const int test_size = 65536;
	int ans[test_size], pans = 0, num;
	array_init(v);
	for(int i = 0; i < test_size; i++) {
		num = rand();
		if(rand()%16==0 && pans > 0) {
			pans --;
			array_pop(v);
		}else{
			ans[pans++] = num;
			array_push(v, num);
		}
	}

	/*test push operation*/
	for(int i = 0; i < pans; i++) {
		UNIT_TEST_ASSERT(v[i] == ans[i], \
			"\nfail at case #%d, should be '%d' but got '%d'", i, ans[i], v[i]);
	}

	UNIT_TEST_ASSERT(pans == array_size(v), \
			"\ntest failed: inconsistent array size..");
	array_free(v);
	UNIT_TEST_END;

#endif
	return 0;
}
