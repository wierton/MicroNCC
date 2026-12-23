int puts(char *text);
int putchar(int c);

int fib(int n) {
	if (n < 2) return n;
	return fib(n - 1) + fib(n - 2);
}

void print_number(int n) {
	if (n >= 10) print_number(n / 10);
	putchar('0' + n % 10);
}

int main(void) {
	puts("Hello from MicroNCC!");
	print_number(fib(10));
	putchar('\n');
	return 0;
}
