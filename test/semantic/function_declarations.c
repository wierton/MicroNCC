int func1(int, int);
int func1(int a, int b) { return func1(a, b); }

void func2();
int func2() { return 0; }
void func2(int a) { }

void func3();
void func3(int a) { }

void func4(int);
void func4(int a) { }

void func5(int);
void func5(float a) { }

void func6(int, int);
void func6(int a) { }

void func7(int, int);
void func7() { }

void func8(int, int);
void func8(int a, int a) { }
void func8();
void func8(int);

void func9();
void func9(int);
int func9(int a) { return 0; }

int main() {
	func8(11, 22);
	func9(0);
	return 0;
}
