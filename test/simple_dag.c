int main() {
	int a, b, c, d, e;
	a = 10;
	b = 20;
	c = 30;
	d = 40;
	e = 50;
	a = c + d + e;
	b = c + d;
	c = c + d + e;
	d = c + d;
	write(d);
	write(c + d + e);
	write(c + d);
	return d + e;
}
