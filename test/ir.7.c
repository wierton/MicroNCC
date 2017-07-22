int main() {
	int i, j, k;

	int ans[6];
	ans[0] = 0;
	ans[1] = 1;
	ans[2] = 1;
	ans[3] = 2;
	ans[4] = 2;
	ans[5] = 3;

	i = 0; j = 0; k = 0;
	while(i < 3) {
		while(j < 2){
			write(i + j - ans[k]);
			k = k + 1;
			j=j+1;
		}
		i=i+1;
		j=0;
	}
	return 0;
}
