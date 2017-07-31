#ifndef LIB_LIST_H
#define LIB_LIST_H


#define list(t)							\
	struct {							\
		t *head;						\
		t *tail;						\
		size_t size;					\
	}

#define list_init(l)					\
	l.head = l.tail = NULL

#define list_free(l) do {				\
	while(l.head) {						\
		__typeof__(l.head) h = l.head;	\
		l.head = l.head->next;			\
		free(h);						\
	}									\
	l.head = l.tail = NULL;				\
} while(0)

#define list_size(l) l.size				\

#define list_append(l, e)	do {		\
	if(l.tail) l.tail->next = e;		\
	l.tail = e;							\
										\
	if(!l.head) l.head = e;				\
										\
	l.size ++;							\
} while(0)

#define list_prepend(l, e)	do {		\
	e->next = l.head;					\
	l.head = e;							\
										\
	if(!l.tail) l.tail = e;				\
										\
	l.size ++;							\
} while(0)

#define list_head(l) l.head
#define list_tail(l) l.tail

#endif
