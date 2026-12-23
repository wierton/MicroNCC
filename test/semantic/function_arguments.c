typedef struct A {
	int a;
} A;

int func(A a) {
	return 0;
}

void func0() {
	return;
}

void func1() {
	return 1;
}

A func2() {
	return;
}

A func3() {
	return 0;
}

int func4() {
	return (short)0;
}

short func5() {
	return (int)0;
}

int func6() {
	return 0.1;
}

float func7() {
	return 0;
}

int func7(int a) {
	return a;
}

int func8(int a, int b) {
	return a + b;
}

int main() {
	A a;
	int b;

	func(1);
	func(a);
	func((struct A)&a);
	func(a + 1);

	func0();
	func0(0);
	a = func0();

	func4();
	b = func4();
	func4(1);
	func4(1, 2);

	func7();
	func7(0);
	func7(0, 1);

	func8();
	func8(0);
	func8(0, 1);
	func8(0, 1, 2);


	return 0;
}
