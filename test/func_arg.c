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

int main() {
	A a;
	func(1);
	func(a);
	func((struct A)&a);
	func(a + 1);
	return 0;
}
