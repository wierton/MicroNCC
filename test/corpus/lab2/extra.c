struct A {
	int a, b, c;
	struct B {
		int x, y;
		float z;
	} d, e, f;

	struct C {
		float _89;
		struct nested_in_C {
			int na, nb;
			float nc;
		} p_p;

		union {
			struct {
				int what;
				int is;
				int SB;
			};

			int what_is_SB;
		};
	} xx;

	float oatt;
} *x, y[10], *z[15], **w[12][56], p[78][10];

int *****array[123][12][4564][678];
int init = 0;

int main(struct A x) {
	int init = 0;
	int init = 0;
	int a[10][123][345][657];
	a[10];
	a[10][20];
	a[2][3][4];
	a[2][3][4][5];
	x->a; x->b; x->c; x->d; x->e; x->f;
	x->g;
	x->xx; x->oatt;

	y->a; y->b; y->c; y->d; y->e; y->f;
	y->g;
	y->xx; y->oatt;

	y[0].a; y[0].b; y[0].c; y[0].d; y[0].e; y[0].f;
	y[0].g;
	y[0].xx; y[0].oatt;

	main(y[0]);
	main(3);

	array[0][0][0][0][0][0][0][0][0];
	array[0][0][0][0][0][0][0][0][0][0];
	array[0.3];

	return 0;
}
