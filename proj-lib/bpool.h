#ifndef LIB_BPOOL_H
#define LIB_BPOOL_H

void *zalloc(size_t size);

/* bpool API */
bool bstream_state_close();
void *get_memory_pointer();
void *require_memory(size_t size);
void push_bstream_state(ncc_offset_t op);
void pop_bstream_state();

#endif
