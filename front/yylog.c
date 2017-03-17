#include "front-com.h"

const int line_width = 60;

char error_text[1024];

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

int report_error(const char *format, ...) {
	int done;
	va_list ap;
	va_start(ap, format);
	done = vsprintf(error_text, format, ap);
	va_end(ap);

	int line_start = 0;
	int line_end = yycolumn - 1;
	int token_end = yycolumn - yyleng - 1;

	is_syntax_error = true;

	if(done > sizeof(error_text) - 1) {
		loge("buffer overflow.\n");
	}

	if(is_report_to_stdout) {
		printf("\033[1;37mline %d:%d: \033[1;31merror:\033[0m %s\n", yylineno, yycolumn, error_text);
	}else{
		return 0;
	}

	if(line_end > line_width) {
		line_start = line_end - line_width;
	}

	for(int i = line_start; i < line_end; i++) {
		if(yylineptr[i] == '\t')
			fputc(' ', stdout);
		else if(yylineptr[i] == '\n')
			break;
		else
			fputc(yylineptr[i], stdout);
	}
	fputc('\n', stdout);

	for(int i = line_start; i < token_end; i++) {
		fputc(' ', stdout);
	}
	printf("\033[1;32m^\033[0m\n");

	return done;
}

int yyerr(const char *format, ...) {
	int done;
	va_list ap;
	va_start(ap, format);
	done = veprintf(format, ap);
	va_end(ap);
	return done;
}

/*for compatibility*/
int yyerror(const char *format, ...) {
	int done;
	va_list ap;
	extern int curlineno;
	va_start(ap, format);
	eprintf("%d: error type B: ", curlineno);
	done = veprintf(format, ap);
	eprintf("\n");
	va_end (ap);
	return done;
}

int __attribute__((noinline)) set_break(){return 0;}
