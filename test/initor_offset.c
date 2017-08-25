struct {
	int a:8;
	int b:7;
	int c:6;
	int d;
} unaligned = {
	1, 2, 3, 4,
};

struct {
	int a;
	int b;
} array[] = {
	{1, 2},
	{1, 2},
	[4] = {2, 2},
	{.b = 1, .a = 1, .c = 1, .a = 2},
};
