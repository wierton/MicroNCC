#ifndef QUEUE_H
#define QUEUE_H

typedef struct queue_element_t {
	struct queue_element_t *next;
	void *p;
} queue_element_t;

typedef struct {
	queue_element_t *head;
	queue_element_t *tail;
	size_t size;
	size_t unit_size;
} queue_t;

void queue_init(queue_t *q, size_t unit_size);
void queue_push(queue_t *q, void *p);
void *queue_pop(queue_t *q);
size_t queue_size(queue_t *q);

#endif
