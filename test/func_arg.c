typedef struct A {
	int a;
} A;

int func(A a) {
	return 0;
}

int main() {
	A a;
	a;
	(int)1;
	(int *)&a;
	(A*)&a;
	func(1);
	func(a);
	func((struct A)&a);
	func(a + 1);
	return 0;
}
