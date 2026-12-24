#include <stdarg.h>
#include <stdio.h>

#ifdef short
#error unexpected macro
#endif

typedef struct Item Item;
struct Item {
	int value;
	Item *next;
};
typedef struct {
	long sum;
	unsigned count;
} Pair;

static int values[] = {[1] = 11, [3] = 19};
static int *start = values + 1;
static int twice(int x) { return 2 * x; }
static int (*operations[])(int) = {twice};

static int add(int count, ...) {
	va_list ap;
	va_start(ap, count);
	int total = 0;
	for (int i = 0; i < count; i++)
		total += va_arg(ap, int);
	va_end(ap);
	return total;
}

static Pair fold(Pair acc, Item *node) {
	for (; node; node = node->next) {
		acc.sum += operations[0](node->value);
		acc.count++;
	}
	return acc;
}

int main(void) {
	struct { Pair result; int extra; } state = {0};
	Item list[] = {{*start, &list[1]}, {start[2], NULL}};
	state.result = fold(state.result, list);
	state.extra = add(8, 1, 2, 3, 4, 5, 6, 7, 8);
	printf("%ld %u %d %c\n", state.result.sum, state.result.count, state.extra, '\\');
	return 0;
}
