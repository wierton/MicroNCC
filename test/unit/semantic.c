#include "unit.h"
#include "front/front-com.h"

extern node_t *astroot;
extern int is_report_to_stdout;
void reset_yylines(void);
struct yy_buffer_state *yy_scan_string(const char *);
int yylex_destroy(void);

#define EXPECT(expr)                                                        \
	do {                                                                    \
		if (!(expr)) {                                                      \
			fprintf(stderr, "%s: %s failed\n", test_case[i].sample, #expr); \
			exit(EXIT_FAILURE);                                             \
		}                                                                   \
	} while (0)

void test_basic_types(void) {
	for (int i = 0; i < BT_SEPARATOR; i++) {
		type_t *type = convert_btype_to_pointer(i);
		CHECK(type->bt == i);
		CHECK(type->w == get_width_of_btype(i));
	}
}

static void scan_from_string(const char *source) {
	is_report_to_stdout = false;
	yy_scan_string(source);
	reset_yylines();
	if (!parse_translation_unit()) {
		fprintf(stderr, "rejected: %s\n", source);
		exit(EXIT_FAILURE);
	}
	yylex_destroy();
	is_report_to_stdout = true;
}

void test_type_system(void) {

	struct {
		int token;
		const char *sample;
		const char *format_string;
		unsigned width;
	} test_case[] = {
		{DeclnSpec, "void a;", "void"},
		{DeclnSpec, "signed long a;", "int", 4},
		{DeclnSpec, "unsigned long a;", "unsigned", 4},
		{DeclnSpec, "signed long long a;", "long long", 8},
		{DeclnSpec, "unsigned long long a;", "unsigned long long", 8},
		{DeclnSpec, "signed short a;", "short", 2},
		{DeclnSpec, "unsigned short a;", "unsigned short", 2},
		{DeclnSpec, "signed char a;", "char", 1},
		{DeclnSpec, "unsigned char a;", "unsigned char", 1},
		{DeclnSpec, "signed int a;", "int", 4},
		{DeclnSpec, "unsigned int a;", "unsigned", 4},
		{DeclnSpec, "signed long long int a;", "long long", 8},
		{DeclnSpec, "unsigned long long int a;", "unsigned long long", 8},
		{DeclnSpec, "long int a;", "int", 4},
		{DeclnSpec, "long long a;", "long long", 8},
		{DeclnSpec, "long long int a;", "long long", 8},
		{DeclnSpec, "long double a;", "double", 8},

		{InitorDeclr, "int b;", "int", 4},
		{InitorDeclr, "int short a;", "short", 2},
		{InitorDeclr, "unsigned int short a;", "unsigned short", 2},
		{InitorDeclr, "unsigned short int a;", "unsigned short", 2},
		{InitorDeclr, "unsigned b;", "unsigned", 4},
		{InitorDeclr, "long long b;", "long long", 8},
		{InitorDeclr, "signed long b;", "int", 4},

		{Exp, "int main(){(int)main;}", "int", 4},
		{Exp, "int main(){(int * )main;}", "*->int", 4},
		{Exp, "int main(){(int (* ))main;}", "*->int", 4},
		{Exp, "int main(){(int ** )main;}", "*->*->int", 4},
		{Exp, "int main(){(int *(* ))main;}", "*->*->int", 4},
		{Exp, "int main(){(int ** [])main;}", "array(-1, *->*->int)", 4},
		{Exp, "int main(){(int *(* []))main;}", "array(-1, *->*->int)", 4},
		{Exp, "int main(){(int ** [2])main;}", "array(2, *->*->int)", 8},
		{Exp, "int main(){(int *(* [2]))main;}", "array(2, *->*->int)", 8},
		{Exp, "int main(){(int ** [][2])main;}", "array(-1, array(2, *->*->int))", 4},
		{Exp, "int main(){(int ** [1][2])main;}", "array(1, array(2, *->*->int))", 8},
		{Exp, "int main(){(int ** [][2][3])main;}", "array(-1, array(2, array(3, *->*->int)))", 4},
		{Exp, "int main(){(int [])main;}", "array(-1, int)", 4},
		{Exp, "int main(){(int *[])main;}", "array(-1, *->int)", 4},
		{Exp, "int main(){(int *[][2])main;}", "array(-1, array(2, *->int))", 4},
		{Exp, "int main(){(int [2])main;}", "array(2, int)", 8},

		{Exp, "int main(){(int (*)[2])main;}", "*->array(2, int)", 4},
		{Exp, "int main(){(int (**)[2])main;}", "*->*->array(2, int)", 4},
		{Exp, "int main(){(int (*)[2][3])main;}", "*->array(2, array(3, int))", 4},

		{Exp, "int main(){(int * extern *const *)main;}", "*->*->*->int", 4},
		{Exp, "int main(){(int (int, int))main;}", "int (int, int)"},
		{Exp, "int main(){(int (*)(int, float))main;}", "*->@ int (int, float)", 4},
		{Exp, "int main(){(int (*)(int(*p)(float,short), char))main;}",
		 "*->@ int (*->@ int (float, short), char)", 4},
		{Exp, "int main(){(int (**[2])(int, float))main;}", "array(2, *->*->@ int (int, float))",
		 8},

		{Exp, "int * b;int main(){b;}", "*->int", 4},
		{Declr, "int * b;", "*->int", 4},
		{Declr, "int (* b);", "*->int", 4},
		{Declr, "int ** b;", "*->*->int", 4},
		{Declr, "int *(* b);", "*->*->int", 4},
		{Declr, "int ** b[];", "array(-1, *->*->int)", 4},
		{Declr, "int *(* b[]);", "array(-1, *->*->int)", 4},
		{Declr, "int ** b[2];", "array(2, *->*->int)", 8},
		{Declr, "int *(* b[2]);", "array(2, *->*->int)", 8},
		{Declr, "int ** b[][2];", "array(-1, array(2, *->*->int))", 4},
		{Declr, "int ** b[1][2];", "array(1, array(2, *->*->int))", 8},
		{Declr, "int ** b[][2][3];", "array(-1, array(2, array(3, *->*->int)))", 4},
		{Declr, "int func[];", "array(-1, int)", 4},
		{Declr, "int *func[];", "array(-1, *->int)", 4},
		{Declr, "int *func[][2];", "array(-1, array(2, *->int))", 4},
		{Declr, "int func[2];", "array(2, int)", 8},

		{Declr, "int (*a)[2];", "*->array(2, int)", 4},
		{Declr, "int (**a)[2];", "*->*->array(2, int)", 4},
		{Declr, "int (*a)[2][3];", "*->array(2, array(3, int))", 4},

		{Declr, "int * extern *const *p;", "*->*->*->int", 4},
		{Declr, "int func(int, int);", "int (int, int)"},
		{Declr, "int (*func)(int, float);", "*->@ int (int, float)", 4},
		{Declr, "int (*func)(int(*p)(float,short), char);",
		 "*->@ int (*->@ int (float, short), char)", 4},
		{Declr, "int (**func[2])(int, float);", "array(2, *->*->@ int (int, float))", 8},
		{Declr,
		 "int check_dupset(char *dupformat, void *set, unsigned len, unsigned unitsize, int off){}",
		 "int (*->char, *->void, unsigned, unsigned, int)"},

		{DeclnSpec, "struct{};", "struct:0 {\n;\n}", 0},
		{DeclnSpec, "union{};", "union:0 {\n;\n}", 0},
		{DeclnSpec, "struct{} a;", "struct:0 {\n;\n}", 0},
		{DeclnSpec, "union{} a;", "union:0 {\n;\n}", 0},
		{DeclnSpec, "struct A{};", "struct:0 {\n;\n}", 0},
		{DeclnSpec, "union A{};", "union:0 {\n;\n}", 0},
		{DeclnSpec, "struct{int (*func)(int, int);int b;};",
		 "struct:8 {\n  *->@ int (int, int) func:0:32;\n  int b:32:32;\n}"},

		{CompSpec, "struct A {int a, b;};", "struct:8 {\n  int a:0:32, b:32:32;\n}"},
		{CompSpec, "struct A {int a:1, b;};", "struct:8 {\n  int a:0:1, b:32:32;\n}"},
		{CompSpec, "struct A {int a:1, b:1, c:30;};", "struct:4 {\n  int a:0:1, b:1:1, c:2:30;\n}"},
		{CompSpec, "struct A {int a:1, b:1; int c:30;};",
		 "struct:4 {\n  int a:0:1, b:1:1, c:2:30;\n}"},
		{CompSpec, "struct A { union { int a:3; }; int b:3; };",
		 "struct:8 {\n  int a:0:3, b:32:3;\n}"},
		{CompSpec, "struct A { struct { int a:3; }; int b:3; };",
		 "struct:8 {\n  int a:0:3, b:32:3;\n}"},
		{CompSpec, "struct A { union { int a:3; char b; } x; int b:3; };",
		 "struct:8 {\n  union:4 {\n    int a:0:3;\n    char b:0:8;\n  } x:0:32;\n  int b:32:3;\n}"},
		{CompSpec, "struct A { struct { int _a:3; char b; } x; int c:3; };",
		 "struct:8 {\n  struct:4 {\n    int _a:0:3;\n    char b:8:8;\n  } x:0:32;\n  int "
		 "c:32:3;\n}"},
		{CompSpec, "struct A {int a :1, b;};", "struct:8 {\n  int a:0:1, b:32:32;\n}"},
		{CompSpec, "struct A {int a :7, b:6; int c:5; struct{int d:4;};int e;};",
		 "struct:12 {\n  int a:0:7, b:7:6, c:13:5, d:32:4, e:64:32;\n}"},
		{CompSpec, "struct A {int a :7, b:27;};", "struct:8 {\n  int a:0:7, b:32:27;\n}"},
		{CompSpec, "union {int a;int b;};", "union:4 {\n  int a:0:32, b:0:32;\n}"},
		{CompSpec, "union {int a, b;};", "union:4 {\n  int a:0:32, b:0:32;\n}"},
		{CompSpec, "union {int a, b:8, c; int d, e;};",
		 "union:4 {\n  int a:0:32, b:0:8, c:0:32, d:0:32, e:0:32;\n}"},
		{CompSpec, "struct {union {int a, b;}; int y;}x;",
		 "struct:8 {\n  int a:0:32, b:0:32, y:32:32;\n}"},
		{CompSpec, "struct {struct {int a, b;} x, p; int y;}x;",
		 "struct:20 {\n  struct:8 {\n    int a:0:32, b:32:32;\n  } x:0:64, p:64:64;\n  int "
		 "y:128:32;\n}"},
		{CompSpec, "struct {union {int a, b;} x; int y;}x;",
		 "struct:8 {\n  union:4 {\n    int a:0:32, b:0:32;\n  } x:0:32;\n  int y:32:32;\n}"},
		{CompSpec, "struct A {int a:8, :8;union{struct{char x:8;} b;char y;} y; int b;};",
		 "struct:8 {\n  int a:0:8;\n  union:1 {\n    struct:1 {\n      char x:0:8;\n    } b:0:8;\n "
		 "   char y:0:8;\n  } y:8:8;\n  int b:32:32;\n}"},
		{CompSpec, "struct A {int a:8, :8;union{struct{char x;};char y;}; int b;};",
		 "struct:8 {\n  int a:0:8;\n  char x:8:8, y:8:8;\n  int b:32:32;\n}"},
		{CompSpec,
		 "struct extra_node_info_t { union { void *initor; struct { int ct; int qulfr; }; struct { "
		 "void *idh; void *idt; }; void *uf; struct { void *ufh; void *uft; }; struct { struct { "
		 "int lrv :1; int cont :2; } et; union { char *str; }; }; }; };",
		 "struct:8 {\n  *->void initor:0:32;\n  int ct:0:32, qulfr:32:32;\n  *->void idh:0:32;\n  "
		 "*->void idt:32:32;\n  *->void uf:0:32;\n  *->void ufh:0:32;\n  *->void uft:32:32;\n  "
		 "struct:4 {\n    int lrv:0:1, cont:1:2;\n  } et:0:32;\n  *->char str:32:32;\n}"},
	};

	for (size_t i = 0; i < COUNT_OF(test_case); i++) {
		scan_from_string(test_case[i].sample);
		node_t *target = find_child_node_w(astroot, test_case[i].token);
		char *sol = uos_format_d(target->dt);

		if (strcmp(test_case[i].format_string, sol)) {
			fprintf(stderr, "%s: expected %s, got %s\n", test_case[i].sample,
					test_case[i].format_string, sol);
			exit(EXIT_FAILURE);
		}
		if (test_case[i].width != 0)
			EXPECT(test_case[i].width == target->dt->w);

		reset_action_scope();
		free_ast(astroot);
	}
}

void test_constant(void) {

	struct {
		const char *sample;
		int bt;
		union {
			double f;
			int i;
			uint32_t u;
			uint64_t wide;
		};
	} test_case[] = {
		{"int a = !1;", BT_INT32, {.i = 0}},
		{"int a = !-1;", BT_INT32, {.i = 0}},
		{"int a = !0;", BT_INT32, {.i = 1}},
		{"int a = ~1;", BT_INT, {.i = ~1}},
		{"int a = ~-1;", BT_INT, {.i = ~-1}},
		{"int a = ~0;", BT_INT, {.i = ~0}},
		{"int a = +1;", BT_INT, {.i = 1}},
		{"int a = +-1;", BT_INT, {.i = -1}},
		{"int a = +0;", BT_INT, {.i = 0}},
		{"int a = -1;", BT_INT, {.i = -1}},
		{"int a = - -1;", BT_INT, {.i = 1}},
		{"int a = -0;", BT_INT, {.i = 0}},
		{"int a = -2147483648;", BT_INT, {.i = -2147483648}},

		{"int a = 3 && 2;", BT_INT32, {.i = 1}},
		{"int a = 0 && 2;", BT_INT32, {.i = 0}},
		{"int a = 3 && 0;", BT_INT32, {.i = 0}},
		{"int a = 0 && 0;", BT_INT32, {.i = 0}},
		{"int a = 1 || 2;", BT_INT32, {.i = 1}},
		{"int a = 0 || 2;", BT_INT32, {.i = 1}},
		{"int a = 1 || 0;", BT_INT32, {.i = 1}},
		{"int a = 0 || 0;", BT_INT32, {.i = 0}},

		{"int a = 1 < 2;", BT_INT, {.i = 1}},
		{"int a = 3 < 2;", BT_INT, {.i = 0}},
		{"int a = 2 < 2;", BT_INT, {.i = 0}},
		{"int a = 1 <= 2;", BT_INT, {.i = 1}},
		{"int a = 3 <= 2;", BT_INT, {.i = 0}},
		{"int a = 2 <= 2;", BT_INT, {.i = 1}},
		{"int a = 1 > 2;", BT_INT, {.i = 0}},
		{"int a = 3 > 2;", BT_INT, {.i = 1}},
		{"int a = 2 > 2;", BT_INT, {.i = 0}},
		{"int a = 1 >= 2;", BT_INT, {.i = 0}},
		{"int a = 3 >= 2;", BT_INT, {.i = 1}},
		{"int a = 2 >= 2;", BT_INT, {.i = 1}},

		{"unsigned a = 2147483647U + 2U;", BT_UINT32, {.u = 2147483649U}},
		{"unsigned a = 2147483649U - 2U;", BT_UINT32, {.u = 2147483647U}},

		{"int a = 1 + 2;", BT_INT32, {.i = 3}},
		{"int a = 1 - 2;", BT_INT32, {.i = -1}},
		{"int a = 1 * 2;", BT_INT32, {.i = 2}},
		{"int a = 1 / 2;", BT_INT32, {.i = 0}},
		{"int a = 1 % 2;", BT_INT32, {.i = 1}},
		{"int a = 3 & 2;", BT_INT32, {.i = 2}},
		{"int a = 1 | 2;", BT_INT32, {.i = 3}},
		{"int a = 1 ^ 2;", BT_INT32, {.i = 3}},
		{"int a = 1 << 2;", BT_INT32, {.i = 4}},
		// Use unsigned operands and a width greater than the shift count.
		{"unsigned a = 1U << 31;", BT_UINT32, {.u = 0x80000000U}},
		{"unsigned a = 0x80000000U >> 31;", BT_UINT32, {.u = 1}},
		{"unsigned long long a = 1ULL << 32;", BT_UINT64, {.wide = 4294967296ULL}},
		{"unsigned long long a = 4294967296ULL >> 32;", BT_UINT64, {.wide = 1}},
		{"int a = 2 >> 1;", BT_INT32, {.i = 1}},

		{"int a = 1.5 - 2.;", BT_FLOAT, {.f = -0.5}},
		{"int a = 1.5 + 2.;", BT_FLOAT, {.f = 3.5}},
		{"int a = 1.5 * 2.;", BT_FLOAT, {.f = 3.0}},
		{"int a = 1.5 / 2.;", BT_FLOAT, {.f = 0.75}},

		{"int a = 1.5 - 2;", BT_FLOAT, {.f = -0.5}},
		{"int a = 1.5 + 2;", BT_FLOAT, {.f = 3.5}},
		{"int a = 1.5 * 2;", BT_FLOAT, {.f = 3.0}},
		{"int a = 1.5 / 2;", BT_FLOAT, {.f = 0.75}},
	};

	for (size_t i = 0; i < COUNT_OF(test_case); i++) {
		scan_from_string(test_case[i].sample);
		node_t *target = find_child_node_w(astroot, Exp);

		CHECK(FLAG_OF(target).cont == true);

		EXPECT(BT_OF(target) == test_case[i].bt);

		if (test_case[i].bt == BT_UINT64) {
			EXPECT(test_case[i].wide == VAL_OF(target).u64);
		} else if (test_case[i].bt == BT_UINT32) {
			EXPECT(test_case[i].u == VAL_OF(target).u32);
		} else if (IS_INT_TYPE(test_case[i].bt)) {
			EXPECT(test_case[i].i == VAL_OF(target).i32);
		} else {
			EXPECT(test_case[i].f == VAL_OF(target).f32);
		}

		reset_action_scope();
		free_ast(astroot);
	}
}

void test_qualifiers(void) {
	struct {
		const char *sample;
		char *id;
		int class;
		int qulfr;
	} test_case[] = {
		{"extern const int a;", "a", ClassExtern, QulfrConst},
		{"static const int a;", "a", ClassStatic, QulfrConst},
		{"auto   const int a;", "a", ClassAuto, QulfrConst},
		{"register const int a;", "a", ClassRegister, QulfrConst},
		{"extern volatile int a;", "a", ClassExtern, QulfrVolatile},
	};

	for (size_t i = 0; i < COUNT_OF(test_case); i++) {
		scan_from_string(test_case[i].sample);
		ident_t *pii = find_ident(test_case[i].id);

		CHECK(pii);

		EXPECT(pii->qnc.class == test_case[i].class);
		EXPECT(pii->qnc.qulfr == test_case[i].qulfr);

		reset_action_scope();
		free_ast(astroot);
	}
}
