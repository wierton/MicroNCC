typedef struct A {
	int a;
} A;

int main() {
	int a;
	(struct A *)a;
	(A *)a;
}
