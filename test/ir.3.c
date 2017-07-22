struct Operands {
	int o1;
	int o2;
};
int add(struct Operands temp) {
	return (temp.o1 + temp.o2);
}
#define A "123"
int main() {
	int n;
	struct Operands op;
	op.o1 = read();
	op.o2 = 2;
	"asd" A "123";
	n = add(op);
	write(n);
	return 0;
}
