int main() {
	int a[2][3];
	int ans[6];
	ans[0] = 0;
	ans[1] = 1;
	ans[2] = 2;
	ans[3] = 1;
	ans[4] = 2;
	ans[5] = 3;

	int i, j, k = 0;
	while(i < 2) {
		while(j < 3) {
			a[i][j] = i + j;
			j = j + 1;
		}
		i = i + 1;
		j = 0;
	}

	i = j = 0;
	while(i < 2) {
		while(j < 3) {
			write(a[i][j] - ans[k]);
			k = k + 1;
			j = j + 1;
		}
		i = i + 1;
		j = 0;
	}

	return 0;
}
