#ifndef BPOOL_H
#define BPOOL_H

void *zalloc(size_t size);

/* bpool API */
bool bpool_state_close();
void *get_memory_pointer();
void *require_memory(size_t size);
void push_bpool_state(off_t op);
void pop_bpool_state();

#endif
