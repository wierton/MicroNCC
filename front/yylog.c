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

// lost character at end of yytext
char yy_end_char();

int report_at(int lineno, int column, int length) {
	char **lps = vector_ptr(&yylines);
	char *lp = lps[lineno];

	int line_start = 0;

	int nbyte_put = 0;

	int token_end = column + length;

	assert(lineno < vector_size(&yylines));

	int is_curline_newest = (lineno + 1 == vector_size(&yylines));


	if(is_report_to_stdout) {
		eprintf("\033[1;37mline %d:%d:\033[0m %s: %s\n",
				lineno, column, report_tag, yy_error_text);
	}else{
		return 0;
	}

	if(token_end > line_width) {
		line_start = token_end - line_width;
	}

	int inner_break = 0;
	char end_char = yy_end_char();
	int lp_ptr = line_start;
	int is_output_end_char = 0;

	while(nbyte_put < line_width && !inner_break) {
		nbyte_put ++;
		switch(lp[lp_ptr]) {
			case '\t':
				fputc(' ', stderr);
				break;
			case '\n':
				if(lp_ptr + 1 < token_end)
					fputc(' ', stderr);
				else
					inner_break = 1;
				break;
			case '\0':
				if(is_curline_newest && !is_output_end_char) {
					if(end_char == '\t')
						fputc(' ', stderr);
					else if(end_char == '\n')
						inner_break = 1;
					else
						fputc(end_char, stderr);

					is_output_end_char = 1;
				} else {
					inner_break = 1;
				}
			default:
				fputc(lp[lp_ptr], stderr);
				break;
		}

		lp_ptr ++;
	}
	fputc('\n', stderr);

	for(int i = line_start + 1; i < column; i++) {
		fputc(' ', stderr);
	}

	eprintf("\033[1;32m");
	for(int i = 0; i < length; i++)
		eprintf("^");
	eprintf("\033[0m\n");

	return 0;
}

int report_with_tag(char *tag) {
	report_tag = tag;
	report_at(yylineno, yycolumn, yyleng);
	return 0;
}

#define FORMAT_ARGUMENTS_TO_BUFFER(_fmt) ({ \
	int _nbytes = 0; \
	va_list _ap; \
	va_start(_ap, _fmt); \
	_nbytes = vsprintf(yy_error_text, _fmt, _ap); \
	va_end(_ap); \
	\
	if(_nbytes > sizeof(yy_error_text) - 1) { \
		loge("buffer overflow.\n"); \
	} \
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

int error_at(node_t *node, const char *format, ...) {
	int nbytes_write = FORMAT_ARGUMENTS_TO_BUFFER(format);

	report_tag = "\033[1;31merror\033[0m";
	logw("%d, %d, %d\n", node->lineno, node->column, node->length);
	report_at(node->lineno, node->column, node->length);
	return nbytes_write;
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
