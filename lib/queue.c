#include <time.h>

static mem_pool_t queue_element_pool;

void queue_init(queue_t *q, size_t unit_size) {
	q->head = NULL;
	q->size = 0;
	q->unit_size = unit_size;
}

void queue_push(queue_t *q, void *p) {
	queue_element_t *qe = mempool_new(&queue_element_pool);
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

int init_queue() {
	mempool_init(&queue_element_pool, sizeof(queue_element_t));
#ifdef __DEBUG__
	srand(time(NULL));
	UNIT_TEST_START;
	queue_t q;
	const int test_size = 65536;
	int ans[test_size], num;
	int op = 0, ed = 0;
	queue_init(&q, sizeof(int));
	queue_pop(&q);
	for(int i = 0; i < test_size; i++) {
		num = rand();
		if(rand()%16==0 && ed > op) {
			op ++;
			int *p = queue_pop(&q);
			free(p);
		}else{
			ans[ed++] = num;
			queue_push(&q, &num);
		}
	}

	/*test push operation*/
	for(int i = op; i < ed; i++) {
		int *p = queue_pop(&q);
		UNIT_TEST_ASSERT(p[0] == ans[i], \
			"\nfail at case #%d, should be '%d' but got '%d'", i, ans[i], p[i]);
		free(p);
	}

	UNIT_TEST_ASSERT(0 == queue_size(&q), \
			"\ntest failed: inconsistent queue size: %d <> %lu ...",
			0, queue_size(&q));
	UNIT_TEST_END;
#endif
	return 0;
}
