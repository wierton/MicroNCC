#ifndef LIB_QUEUE_H
#define LIB_QUEUE_H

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

/* init the queue */
void queue_init(queue_t *q, size_t unit_size);

/* push element to the back */
void queue_push(queue_t *q, void *p);

/* pop element from the front */
void *queue_pop(queue_t *q);

/* return first element */
void *queue_front(queue_t *q);

/* return last element */
void *queue_back(queue_t *q);

/* return the size of queue */
size_t queue_size(queue_t *q);

/* cat two queue */
queue_t *queue_cat(queue_t *p, queue_t *q);

#endif
