#include "front-com.h"

const int line_width = 60;

char yy_error_text[1024];

// report syntax error to stdout
int is_report_to_stdout = true;

// line head
extern vec_t yylines;

// current location
extern int yylineno, yycolumn, yyleng;
// current token
extern char *yytext;
// current line
extern char *yycurline;
// global onoff for syntax error
extern bool is_syntax_error;
// last syntax error detected
extern int last_error;
// report_tag
static char *report_tag;

int report_at(int lineno, int column, int length) {
	int line_start = 0;
	int line_end = column - 1;
	int token_end = column - length - 1;

	assert(lineno <= vector_size(&yylines));

	char **lps = vector_ptr(&yylines);

	char *lp = lps[lineno];

	if(is_report_to_stdout) {
		eprintf("\033[1;37mline %d:%d:\033[0m %s: %s\n",
				lineno, token_end + 1, report_tag, yy_error_text);
	}else{
		return 0;
	}

	if(line_end > line_width) {
		line_start = line_end - line_width;
	}

	for(int i = line_start; i < line_end; i++) {
		if(lp[i] == '\t')
			fputc(' ', stderr);
		else if(lp[i] == '\n' || lp[i] == 0)
			break;
		else
			fputc(lp[i], stderr);
	}
	fputc('\n', stderr);

	for(int i = line_start; i < token_end; i++) {
		fputc(' ', stderr);
	}
	eprintf("\033[1;32m^\033[0m\n");

	return 0;
}

int report_with_tag(char *tag) {
	report_tag = tag;
	report_at(yylineno, yycolumn, yyleng);
	return 0;
}

#define FORMAT_ARGUMENTS_TO_BUFFER(_fmt) ({ \
int _nbytes = 0; \
do { \
	va_list _ap; \
	va_start(_ap, _fmt); \
	_nbytes = vsprintf(yy_error_text, _fmt, _ap); \
	va_end(_ap); \
	\
	if(_nbytes > sizeof(yy_error_text) - 1) { \
		loge("buffer overflow.\n"); \
	} \
} while(0); \
_nbytes; \
})

int report_warning(const char *format, ...) {
	int nbytes_write = FORMAT_ARGUMENTS_TO_BUFFER(format);

	report_with_tag("\033[1;35mwarning\033[0m");

	return nbytes_write;
}

int report_sorry(const char *format, ...) {
	int nbytes_write = FORMAT_ARGUMENTS_TO_BUFFER(format);

	report_with_tag("\033[1;31msorry\033[0m");

	return nbytes_write;
}

int report_error(const char *format, ...) {
	int nbytes_write = FORMAT_ARGUMENTS_TO_BUFFER(format);

	is_syntax_error = true;

	report_with_tag("\033[1;31merror\033[0m");

	return nbytes_write;
}

int error_at(node_t *node, char *format, ...) {
	report_tag = "\033[1;31merror\033[0m";
	report_at(node->lineno, node->column, node->length);
	return 0;
}

// can't recover from error
int report_fatal(const char *format, ...) {
	int nbytes_write = FORMAT_ARGUMENTS_TO_BUFFER(format);

	report_with_tag("\033[1;31merror\033[0m");

	exit(0);

	return nbytes_write;
}

// for lab requirements
int error_type_a(const char *format, ...) {
	int nbytes_write = FORMAT_ARGUMENTS_TO_BUFFER(format);

	is_syntax_error = true;

	report_with_tag("\033[1;31merror\033[0m type A");

	return nbytes_write;
}

int error_type_b(const char *format, ...) {
	int nbytes_write = FORMAT_ARGUMENTS_TO_BUFFER(format);

	is_syntax_error = true;

	report_with_tag("\033[1;31merror\033[0m type B");

	return nbytes_write;
}

/*for compatibility*/
int yyerror(const char *format, ...) {
	int nbytes_write;
	va_list ap;
	va_start(ap, format);
	nbytes_write = veprintf(format, ap);
	eprintf("\n");
	va_end(ap);
	return nbytes_write;
}

int __attribute__((noinline)) set_break(){return 0;}
