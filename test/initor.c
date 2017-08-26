int g_0 = 0x10101010;

int g_1 = {1, 20};
int g_2 = {2., 30};
int g_3 = {3};
// int g_4 = {"789"};
int g_5 = {5.3};

int g_6[] = {6, 20};
int g_7[] = {(short)7, (char)5};
int g_8[] = {[0] = 1, [1] = 2, [3] = 2.3, [.4] = 0};

struct A {
	int a;
	int c;
};

static struct A g_9 = {.a = 45, .b = 7, .c = 5, 456, .a = 456, 4, [1] = 7},
		 g_10[] = {
	[0.1] = {0}, [1] = {.a = 45, .b = 7, .c = 5, 456, .a = 456, 4, [1] = 7},
	[1024] = {1, 2, 3, .c = 0, .a = 9, 0},
};

struct  {
	int a[10];
	char c;
	short b;
	double _f;
} g_11[] = {
	[7] = {
		4, 5, 6
	},
};

struct {
	int a[];
	int b;
};

struct {
	int a;
	int b[];
};

struct {
	int a[10];
	int b;
} g_12 = {
	{1, 2, 3, 4, 5, 6, 7, [10] = 1, [8] = 2, 9, 10, 11, 12, 45.},
	2
};

struct {
	struct {
		int a;
	};
	int b;
} g_13 = {.a = 7, .b = 8};

int main() {
	sizeof(g_1);
	sizeof(g_2);
	sizeof(g_3);
	sizeof(g_4);
	sizeof(g_5);
	sizeof(g_6);
	sizeof(g_7);
	sizeof(g_8);
	sizeof(g_9);
	sizeof(g_10);
	sizeof(g_11);
	sizeof(g_12);

	return 0;
}
