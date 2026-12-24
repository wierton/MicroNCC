void queue_init(queue_t *q, size_t unit_size) {
	q->head = NULL;
	q->size = 0;
	q->unit_size = unit_size;
}

void queue_push(queue_t *q, void *p) {
	queue_element_t *qe = zalloc(sizeof(queue_element_t));

	qe->p = malloc(q->unit_size);
	memcpy(qe->p, p, q->unit_size);
	if(q->size == 0) {
		q->head = q->tail = qe;
		q->size = 1;
	}else{
		q->tail->next = qe;
		q->tail = qe;
		q->size ++;
	}
}

void *queue_pop(queue_t *q) {
	if(q->size == 0) {
		return NULL;
	}else if(q->size == 1){
		void *ret = q->head->p;
		q->head = q->tail = NULL;
		q->size = 0;
		return ret;
	}else{
		void *ret = q->head->p;
		q->head = q->head->next;
		q->size --;
		return ret;
	}
}

void *queue_front(queue_t *q) {
	if(q->size == 0) {
		return NULL;
	}else{
		void *ret = q->head->p;
		return ret;
	}
}

void *queue_back(queue_t *q) {
	if(q->size == 0) {
		return NULL;
	}else{
		void *ret = q->tail->p;
		return ret;
	}
}

/*   |-----------------|         |---------------|
 * p.head            p.tail   q.head          q.tail
 */
queue_t *queue_cat(queue_t *p, queue_t *q) {
	assert(p->unit_size == q->unit_size);
	p->tail->next = q->head;
	p->tail = q->tail;
	p->size = p->size + q->size;
	return p;
}

size_t queue_size(queue_t *q) {
	return q->size;
}
