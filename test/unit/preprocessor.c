#include "unit.h"
#include "front/front-com.h"
#include "front/macro.h"

extern int is_report_to_stdout;
extern bool is_syntax_error;
int yylex(void);
struct yy_buffer_state *yy_scan_string(const char *);
int yylex_destroy(void);
void reset_yylines(void);

static void scan(const char *source) {
	is_syntax_error = false;
	is_report_to_stdout = false;
	yy_scan_string(source);
	reset_yylines();
}

static void finish(void) {
	yylex_destroy();
	scan("#undef macro\n#undef macro_nested\n");
	CHECK(yylex() == 0);
	CHECK(!is_syntax_error);
	is_report_to_stdout = true;
	yylex_destroy();
}

// Render parameter indices and paste chains so the tests check the stored
// macro definition independently of its later expansion.
static char *format_definition(const macro_t *macro) {
	char *text = NULL;
	size_t size = 0;
	FILE *out = open_memstream(&text, &size);
	CHECK(out);
	fprintf(out, "#define %s", macro->id);
	if (macro->bt == MacroArgs) {
		fputc('(', out);
		for (size_t i = 0; i < macro->argc; i++) {
			macro_arg_t arg = macro->argv[i];
			if (i)
				fputs(", ", out);
			if (arg.token != ELLIPSIS)
				fputs(arg.id, out);
			if (arg.token != ID)
				fputs("...", out);
		}
		fputc(')', out);
	}
	fputc(' ', out);
	size_t paste = 0;
	for (size_t i = 0; i < macro->mtlen; i++) {
		macro_token_t token = macro->mt[i];
		if (token.mtt == MacroTokenConcat) {
			paste = token.len;
			continue;
		}
		if (token.mtt == MacroTokenArg)
			fprintf(out, "@%d:", token.p);
		if (token.mtt == MacroTokenStringify)
			fprintf(out, "#%d:", token.p);
		fprintf(out, "%s ", token.raw_s);
		if (paste && --paste)
			fputs("## ", out);
	}
	CHECK(fclose(out) == 0);
	return text;
}

void test_macro_definitions(void) {
	struct {
		const char *sample, *ans;
		bool diagnostic;
	} cases[] = {
		{"#define macro", "#define macro "},
		{"#define macro()", "#define macro() "},
		{"#define macro() ", "#define macro() "},
		{"#define macro(a) ", "#define macro(a) "},
		{"#define macro(a) \n", "#define macro(a) "},
		{"#define macro(a, b) ", "#define macro(a, b) "},
		{"#define macro a e + - extern int * /", "#define macro a e + - extern int * / "},
		{"#define macro a b c \\\n d e\n", "#define macro a b c d e "},
		{"#define macro() a b c \\\n d e\n", "#define macro() a b c d e "},
		{"#define macro() a b c \\/\n d e\n", "#define macro() a b c / ", true},
		{"#define macro(aa) aa vv dd \\/\n d e\n", "#define macro(aa) @0:aa vv dd / ", true},
		{"#define macro(aa) a vv dd \\/\n d e\n", "#define macro(aa) a vv dd / ", true},
		{"#define macro(aa,vv,dd) aa vv dd \\/\n d e\n",
		 "#define macro(aa, vv, dd) @0:aa @1:vv @2:dd / ", true},
		{"#define macro(a,b,c) # a vv dd \\/", "#define macro(a, b, c) #0:a vv dd / ", true},
		{"#define macro(a,b,c) # a", "#define macro(a, b, c) #0:a "},
		{"#define macro(a,b,c) # a b ## c", "#define macro(a, b, c) #0:a @1:b ## @2:c "},
		{"#define macro(a,b) c##d", "#define macro(a, b) c ## d "},
		{"#define macro(a,b) c##d##e", "#define macro(a, b) c ## d ## e "},
		{"#define macro(a,b) c##d## #a", "#define macro(a, b) c ## d ## #0:a "},
		{"#define macro(a,b) a##b", "#define macro(a, b) @0:a ## @1:b "},
		{"#define macro(a,b,c)  d## vv dd ", "#define macro(a, b, c) d ## vv dd "},
		{"#define macro(a,b,c)  a## vv dd ", "#define macro(a, b, c) @0:a ## vv dd "},
		{"#define macro(a,b,c)  vv## c dd ", "#define macro(a, b, c) vv ## @2:c dd "},
		{"#define macro(a,b,c)  a## c dd ", "#define macro(a, b, c) @0:a ## @2:c dd "},
		{"#define macro(a,b,c)  vv## vv##vv dd ", "#define macro(a, b, c) vv ## vv ## vv dd "},
		{"#define macro(a,b,c)  vv## vv##a dd ", "#define macro(a, b, c) vv ## vv ## @0:a dd "},
		{"#define macro(a,b,c)  vv## a##vv dd ", "#define macro(a, b, c) vv ## @0:a ## vv dd "},
		{"#define macro(a,b,c)  a## vv##vv dd ", "#define macro(a, b, c) @0:a ## vv ## vv dd "},
		{"#define macro(a,b,c)  a## b##vv dd ", "#define macro(a, b, c) @0:a ## @1:b ## vv dd "},
		{"#define macro(a,b,c)  vv ##a## b vv dd ",
		 "#define macro(a, b, c) vv ## @0:a ## @1:b vv dd "},
		{"#define macro(a,b,c)  c ##a## b vv dd ",
		 "#define macro(a, b, c) @2:c ## @0:a ## @1:b vv dd "},
		{"#define macro(a,b,c)  vv ##vv## a## vv##b##c##as##q vv dd ",
		 "#define macro(a, b, c) vv ## vv ## @0:a ## vv ## @1:b ## @2:c ## as ## q vv dd "},
		{"#define macro(a,b,c)  vv ##a## b## vv dd ",
		 "#define macro(a, b, c) vv ## @0:a ## @1:b ## vv dd "},
		{"#define macro(a)  vv ## vv ## dd ## cc ", "#define macro(a) vv ## vv ## dd ## cc "},
	};

	for (size_t i = 0; i < COUNT_OF(cases); i++) {
		scan(cases[i].sample);
		while (yylex() > 0) {
		}
		macro_t *macro = find_macro_by_id("macro");
		CHECK(macro);
		char *actual = format_definition(macro);
		if (strcmp(actual, cases[i].ans)) {
			fprintf(stderr, "%s\nexpected [%s], got [%s]\n", cases[i].sample, cases[i].ans, actual);
			exit(EXIT_FAILURE);
		}
		free(actual);
		CHECK(is_syntax_error == cases[i].diagnostic);
		finish();
	}
}

void test_macro_expansion(void) {
	struct {
		const char *sample;
		int a[64];
		bool diagnostic;
	} cases[] = {
		{"#define macro(a) a \n"
		 "macro( 1 2 ( 3 4 ) );",
		 {NUM, NUM, LP, NUM, NUM, RP, SEMI}},
		{"#define macro b \n"
		 "macro( 1 2 ( 34 56 ) );",
		 {ID, LP, NUM, NUM, LP, NUM, NUM, RP, RP, SEMI}},
		{"#define macro(a...) a\n"
		 "macro( 1 2 , (a));",
		 {NUM, NUM, COMMA, LP, ID, RP, SEMI}},
		{"#define macro(a, b) a, b\n"
		 "macro(, (a));",
		 {COMMA, LP, ID, RP, SEMI}},
		{"#define macro(a) d a b c\n"
		 "macro( 2 (a));",
		 {ID, NUM, LP, ID, RP, ID, ID, SEMI}},
		{"#define macro(a) #a\n"
		 "macro( 2 (a));",
		 {STRING, SEMI}},
		{"#define macro(a) a##b\n"
		 "macro( 2 (a));",
		 {NUM, LP, ID, RP, ID, SEMI}},
		{"#define macro a##1##c##d##e\n"
		 "macro;",
		 {ID, SEMI}},
		{"#define macro(a) a##1##c##d##e\n"
		 "macro( 2 3 );",
		 {NUM, NUM, NUM, SEMI},
		 true},
		{"#define macro(a) #a\n"
		 "macro( 2 (a));",
		 {STRING, SEMI}},
		{"#define macro(a) int a = 1\n"
		 "macro(a);",
		 {TYPE, ID, ASSIGNOP, NUM, SEMI}},
		{"#define macro int a = 1\n"
		 "macro();",
		 {TYPE, ID, ASSIGNOP, NUM, LP, RP, SEMI}},
		{"#define macro(a, ...) int a = 1\n"
		 "macro(1, 2);",
		 {TYPE, NUM, ASSIGNOP, NUM, SEMI}},
		{"#define macro(a, ...) int a = 1\n"
		 "macro(1, 2, 3);",
		 {TYPE, NUM, ASSIGNOP, NUM, SEMI}},
		{"#define macro(a, ...) int a = 1\n"
		 "macro(1, 2, 3, 4);",
		 {TYPE, NUM, ASSIGNOP, NUM, SEMI}},
		{"#define macro_nested(a) int a = 1\n"
		 "#define macro(a) macro##a(4+3)\n"
		 "macro(_nested);",
		 {TYPE, NUM, ADD, NUM, ASSIGNOP, NUM, SEMI}},
		{"#define macro_nested(a, b) a = b\n"
		 "#define macro(a...) macro##a(4(,),3)\n"
		 "macro( _nested(, _nested) , macro_nested);",
		 {ASSIGNOP, ID, COMMA, NUM, LP, COMMA, RP, ASSIGNOP, NUM, SEMI}},
		{"#define macro(a, ...) int a = __VA_ARGS__\n"
		 "macro(1, 2, 3, 4);",
		 {TYPE, NUM, ASSIGNOP, NUM, COMMA, NUM, COMMA, NUM, SEMI}},
		{"#ifndef macro\n"
		 "#define macro(a) ;\n"
		 "macro(1)\n"
		 "#endif",
		 {SEMI}},
		{"#define macro\n"
		 "#ifdef macro\n"
		 "#undef macro k\n"
		 "#ifndef macro\n"
		 "#define macro(a) ;\n"
		 "#endif\n"
		 "macro(1)\n"
		 "#endif",
		 {SEMI},
		 true},
		{"#if (-+~!~!1+4)*2\n"
		 "#ifdef macro\n"
		 "#undef macro\n"
		 "#ifndef macro\n"
		 "#define macro(a) ;\n"
		 "#endif\n"
		 "#endif\n"
		 "#endif\n"
		 "macro(1)",
		 {ID, LP, NUM, RP}},
		{"#if 1+~!~!1*1\n"
		 "#ifdef macro\n"
		 "#undef macro\n"
		 "#ifndef macro\n"
		 "#define macro(a) ;\n"
		 "#endif\n"
		 "#endif\n"
		 "#endif\n"
		 "macro(1)",
		 {ID, LP, NUM, RP}},
	};

	for (size_t i = 0; i < COUNT_OF(cases); i++) {
		scan(cases[i].sample);
		for (size_t j = 0; j < COUNT_OF(cases[i].a); j++) {
			int token = yylex();
			if (token != cases[i].a[j]) {
				fprintf(stderr, "%s\ntoken %zu: expected %d, got %d\n", cases[i].sample, j,
						cases[i].a[j], token);
				exit(EXIT_FAILURE);
			}
			if (!token)
				break;
		}
		CHECK(is_syntax_error == cases[i].diagnostic);
		finish();
	}
}
