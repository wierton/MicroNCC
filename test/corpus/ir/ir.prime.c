int main() {
	int i, j, n = read(), is_prime;
	while(i < n) {
		j = 2;
		is_prime = 1;
		while(j < i) {
			if((i / j) * j == i)
				is_prime = 0;
			j = j + 1;
		}

		if(is_prime)
			write(i);
		i = i + 1;
	}
	return 0;
}
