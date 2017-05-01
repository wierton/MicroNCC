int main1() {
	int i;
	i[0];
}

int main2() {
	int i;
	i(10);
}

int main3() {
	int i[10];
	i[1.5] = 10;
}

struct Position {
	float x, y;
};

int main4() {
	int i;
	i.x;
}

struct Position {
	float x, y;
};

int main5() {
	struct Position p;
	if (p.n == 3.7)
		return 0;
}

struct Position {
	float x, y;
	int x;
};

int main6() {
}

struct Position {
	float x;
};

struct Position {
	int y;
};

int main7() {
}

int main8() {
	struct Position pos;
}

int main9() {
	int i = 0;
	j = i + 1;
}

int main10() {
	int i = 0;
	inc(i);
}

int main11() {
	int i, j;
	int i;
}

int func(int i) {
	return i;
}

int func() {
	return 0;
}

int main12() {
}

int main13() {
	int i;
	i = 3.7;
}

int main14() {
	int i;
	10 = i;
}

int main15() {
	float j;
	10 + j;
}

int main16() {
	float j = 1.7;
	return j;
}

int func(int i) {
	return i;
}

int main17() {
	func(1, 2);
}
