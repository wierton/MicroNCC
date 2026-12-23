struct A {int a;} a, *p;

int main() {
	1++; 1--; ++1; --1;
	a++; a--; ++a; --a;
	p++; p--; ++p; --p;
	
	+1; -1;
	+a; -a;
	+p; -p;

	~1; !1;
	~a; !a;
	~p; !p;
}
