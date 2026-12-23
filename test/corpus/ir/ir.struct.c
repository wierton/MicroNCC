
struct dummy {
	int pad1[100];
	int pad2[100];
};


int main() {
	int i = 0;
	struct dummy d;

	while(i < 100) {
		d.pad1[i] = i + 128;
		d.pad2[i] = i;
		i = i + 1;
	}


	i = 0;
	while(i < 100) {
		write(d.pad1[i] - i - 128);
		write(d.pad2[i] - i);
		i = i + 1;
	}

	return 0;
}
