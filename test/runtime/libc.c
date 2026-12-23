#include <stdio.h>
#include <stdlib.h>
#include <string.h>
#include <ctype.h>

int main(void) {
	puts("MicroNCC + libc");
	printf("%s %d %c %zu\n", "answer", abs(atoi("-42")), toupper('a'), strlen("hello"));
	return strcmp("same", "same");
}
