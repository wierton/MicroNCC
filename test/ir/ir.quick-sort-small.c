int partition(int a[5], int p, int q) {
	int pivot = a[p];
	int i = p, j = q;
	while(i < j) {
		int bl = 1;
		if(i >= j) bl = 0;
		if(a[j] <= pivot) bl = 0;
		while(bl > 0) {
			j = j - 1;
			if(i >= j) bl = 0;
			if(a[j] <= pivot) bl = 0;
		}

		a[i] = a[j];

		bl = 1;
		if(i >= j) bl = 0;
		if(a[i] > pivot) bl = 0;
		while(bl > 0) {
			i = i + 1;
			if(i >= j) bl = 0;
			if(a[i] > pivot) bl = 0;
		}

		a[j] = a[i];

		/*
		while(i < j && a[j] > pivot) j=j-1;
		a[i] = a[j];

		while(i < j && a[i] <= pivot) i=i+1;
		a[j] = a[i];
		*/
	}

	a[i] = pivot;
	return i;
}

int quick_sort(int *a, int p, int q) {
	if(p >= q) return 0;

	int m = partition(a, p, q);
	quick_sort(a, p, m - 1);
	quick_sort(a, m + 1, q);
	return 0;
}

int main() {
	int a[5];
	a[0] = 4;
	a[1] = 1;
	a[2] = 2;
	a[3] = 3;
	a[4] = 0;


	quick_sort(a, 0, 5 - 1);

	int i = 0;
	while(i < 5) {
		write(a[i] - i);
		i = i + 1;
	}
	return 0;
}
