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

struct Position4 {
	float x, y;
};

int main4() {
	int i;
	i.x;
}

struct Position5 {
	float x, y;
};

int main5() {
	struct Position5 p;
	if (p.n == 3.7)
		return 0;
}

struct Position6 {
	float x, y;
	int x;
};

int main6() {
}

struct Position7 {
	float x;
};

struct Position7 {
	int y;
};

int main7() {
}

int main8() {
	struct Position8 pos;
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

int func12(int i) {
	return i;
}

int func12() {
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

int func17(int i) {
	return i;
}

int main17() {
	func17(1, 2);
}
