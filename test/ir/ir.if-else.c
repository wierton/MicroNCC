int if_else(int n) {
	int cost;
	if(n > 500) cost = 150;
	else if(n > 300) cost = 100;
	else if(n > 100) cost = 75;
	else if(n > 50) cost = 50;
	else cost = 0;

	return cost;
}

int main() {
	int a[10], ans[10];
	a[0] = 501;
	a[1] = 500;
	a[2] = 301;
	a[3] = 300;
	a[4] = 101;
	a[5] = 100;
	a[6] = 51;
	a[7] = 50;

	ans[0] = 150;
	ans[1] = 100;
	ans[2] = 100;
	ans[3] = 75;
	ans[4] = 75;
	ans[5] = 50;
	ans[6] = 50;
	ans[7] = 0;

	write(if_else(a[0]) - ans[0]);
	write(if_else(a[1]) - ans[1]);
	write(if_else(a[2]) - ans[2]);
	write(if_else(a[3]) - ans[3]);
	write(if_else(a[4]) - ans[4]);
	write(if_else(a[5]) - ans[5]);
	write(if_else(a[6]) - ans[6]);
	write(if_else(a[7]) - ans[7]);

	return 0;
}
