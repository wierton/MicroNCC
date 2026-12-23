//#include "common.h"

/* memory can be alloced without size
 * act like variable-length array
 */

#define POOL_SIZE (1024*1024)
static int toggle_caller_state = 0;
static uint32_t ptr = 0;
static uint8_t bpool[POOL_SIZE];
static vec_t bstream_state_stack;
static vec_t alloced_pointer;


void *zalloc(size_t size) {
	void *p = malloc(size);
	memset(p, 0, size);
	return p;
}


/* 320012162211825
 * 0--\
 *    get_memory_pointer
 * 1--<
 *    push_bstream_state
 * 2--<
 *    pop_bstream_state
 * 3--<
 *    require_memory
 * 0--/
 */

void *get_memory_pointer() {
	if(toggle_caller_state != 0 && toggle_caller_state != 2) {
		logw("state:%d, some function else has hold the memptr\n", toggle_caller_state);
		assert(0);
	}
#ifdef __DEBUG_BPOOL__
	logd2("%s, ptr: %d.\n", __func__, ptr);
#endif
	toggle_caller_state = 1;
	return &bpool[ptr];
}

bool bstream_state_close() {
	return (toggle_caller_state == 0 || toggle_caller_state == 2);
}

void push_bstream_state(ncc_offset_t op) {
	toggle_caller_state = 2;
#ifdef __DEBUG_BPOOL__
	logd2("%s, ptr: %d --> %d.\n", __func__, ptr, ptr + op);
#endif
	vector_push(&bstream_state_stack, &ptr);
	ptr = ptr + op;
}

void pop_bstream_state() {
	int *p = vector_pop(&bstream_state_stack);
	if(!p) loge("bpool state stack should not be empty.\n");
	toggle_caller_state = 3;
#ifdef __DEBUG_BPOOL__
	logd2("%s, ptr: %d --> %d.\n", __func__, ptr, p[0]);
#endif
	ptr = p[0];
}

void *require_memory(size_t size) {
	toggle_caller_state = 0;
	if(!size) return NULL;
	void *ret = malloc(size);
#ifdef __DEBUG_BPOOL__
	logd2("%s, ptr:%d, size %d.\n", __func__, ptr, size);
#endif
	memcpy(ret, &bpool[ptr], size);
	assert(ptr + size <= POOL_SIZE);
	vector_push(&alloced_pointer, &ret);
	return ret;
}

void free_bpool() {
	//FIXME
}

int init_bpool() {
	vector_init(&bstream_state_stack, sizeof(ncc_offset_t));
	vector_init(&alloced_pointer, sizeof(void *));
	return 0;
}
