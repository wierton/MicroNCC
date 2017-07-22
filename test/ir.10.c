int main() {
	int a[2][3][4][5][6];

	int i, j, k, l, m;

	while(i < 2) {
		while(j < 3) {
			while(k < 4) {
				while(l < 5) {
					while(m < 6) {
						a[i][j][k][l][m] = (i + j) / (k + 1) * m - l;
						m = m + 1;
					}
					l = l + 1;
				}
				k = k + 1;
			}
			j = j + 1;
		}
		i = i + 1;
	}

	i = j = k = l = m = 0;
	while(i < 2) {
		while(j < 3) {
			while(k < 4) {
				while(l < 5) {
					while(m < 6) {
						write(a[i][j][k][l][m] - (i + j) / (k + 1) * m - l);
						m = m + 1;
					}
					l = l + 1;
				}
				k = k + 1;
			}
			j = j + 1;
		}
		i = i + 1;
	}

	return 0;
}
