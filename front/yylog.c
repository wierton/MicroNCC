#include "front-com.h"

const int line_width = 60;

char error_text[1024];

// report syntax error to stdout
int is_report_to_stdout = true;

// current location
extern int yylineno, yycolumn, yyleng;
// current token
extern char *yytext;
// current line
extern char *yylineptr;
// global onoff for syntax error
extern bool is_syntax_error;
// last syntax error detected
extern int last_error;
// last error reason
char *last_error_reason;

vec_t *lines;


int report_with_tag(char *tag) {
	int line_start = 0;
	int line_end = yycolumn - 1;
	int token_end = yycolumn - yyleng - 1;

	if(is_report_to_stdout) {
		eprintf("\033[1;37mline %d:%d: %s:\033[0m %s\n", yylineno, token_end + 1, tag, error_text);
	}else{
		return 0;
	}

	if(line_end > line_width) {
		line_start = line_end - line_width;
	}

	for(int i = line_start; i < line_end; i++) {
		if(yylineptr[i] == '\t')
			fputc(' ', stderr);
		else if(yylineptr[i] == '\n' || yylineptr[i] == 0)
			break;
		else
			fputc(yylineptr[i], stderr);
	}
	fputc('\n', stderr);

	for(int i = line_start; i < token_end; i++) {
		fputc(' ', stderr);
	}
	eprintf("\033[1;32m^\033[0m\n");

	return 0;
}

#define FORMAT_ARGUMENTS_TO_ERROR_TEXT(nbytes_write) do { \
	va_list ap; \
	va_start(ap, format); \
	nbytes_write = vsprintf(error_text, format, ap); \
	va_end(ap); \
	\
	if(nbytes_write > sizeof(error_text) - 1) { \
		loge("buffer overflow.\n"); \
	} \
} while(0)

int report_warning(const char *format, ...) {
	int nbytes_write;
	FORMAT_ARGUMENTS_TO_ERROR_TEXT(nbytes_write);

	report_with_tag("\033[1;35mwarning");

	return nbytes_write;
}

int report_sorry(const char *format, ...) {
	int nbytes_write;
	FORMAT_ARGUMENTS_TO_ERROR_TEXT(nbytes_write);

	report_with_tag("\033[1;31msorry");

	return nbytes_write;
}

int report_error(const char *format, ...) {
	int nbytes_write;
	FORMAT_ARGUMENTS_TO_ERROR_TEXT(nbytes_write);

	is_syntax_error = true;

	report_with_tag("\033[1;31merror");

	return nbytes_write;
}

int error_at(node_t *node, char *format, ...) {
	return 0;
}

// can't recover from error
int report_fatal(const char *format, ...) {
	int nbytes_write;
	FORMAT_ARGUMENTS_TO_ERROR_TEXT(nbytes_write);

	report_with_tag("\033[1;31merror");

	exit(0);

	return nbytes_write;
}

// for lab requirements
int error_type_a(const char *format, ...) {
	int nbytes_write;
	FORMAT_ARGUMENTS_TO_ERROR_TEXT(nbytes_write);

	is_syntax_error = true;

	report_with_tag("\033[1;31merror: \033[0mtype A");

	return nbytes_write;
}

int error_type_b(const char *format, ...) {
	int nbytes_write;
	FORMAT_ARGUMENTS_TO_ERROR_TEXT(nbytes_write);

	is_syntax_error = true;

	report_with_tag("\033[1;31merror: \033[0mtype B");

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
