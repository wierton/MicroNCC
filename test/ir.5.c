struct A {
	int a, b, c;
	struct B{
		int d, e, f, g;
		struct C{
			int a, b, c, d, e;
		}h, i, k;
	} d,e;
};

struct B {
	int x;
};

int main() {
	struct A a;
	struct B x;
	a.e.h.a = 89;
	x.x = 45;
	write(a.e.h.a);
	write(x.x);
}
