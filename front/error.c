#include "front-com.h"

const int line_width = 60;

char yy_error_text[1024];

/* report syntax error to stdout*/
int is_report_to_stdout = true;

/* global onoff for syntax error*/
bool is_syntax_error;

/* line head*/
extern vec_t yylines;

/* current location*/
extern int yylineno, yycolumn, yyleng;
/* current token*/
extern char *yytext;
/* current line*/
extern char *yycurline;
/* last syntax error detected*/
extern int last_error;
/* report_tag*/
static char *report_tag;
/* active node*/
node_t *active_node;
/* filename*/
extern char *global_current_filename;

/* lost character at end of yytext*/
char yy_end_char();

int calculate_length(location_t *location) {
	uintptr_t *lps = vector_ptr(&yylines);
	return lps[location->last_line] - lps[location->first_line]
		+ location->last_column	- location->first_column + 1;
}

int report_at(location_t *location) {
	if(!is_report_to_stdout) {
		return 0;
	}

	char **lps = vector_ptr(&yylines);
	char *lp = lps[location->first_line];

	int last_line = location->last_line;
	int column = location->first_column;

	int length = calculate_length(location);

	int column_start = 0;

	int column_end = column + length;

	int line_end = 0;

	int tag_token_length = length;

	if(column_end > line_width) {
		if(length > line_width) {
			column_start = column - 1;
			column_end = column_start + line_width;
			tag_token_length = line_width;
		} else {
			column_start = column_end - line_width;
		}

		line_end = column_end;
	} else {
		line_end = line_width;
	}

	ASSERT(last_line < vector_size(&yylines),
			"last_line:%d, sizeof(yylines):%lu, newest_line:%s$\n",
			last_line, vector_size(&yylines), lps[vector_size(&yylines) - 1]);

	int is_curline_newest = (last_line + 1 == vector_size(&yylines));

	/*
	logw("length:%d, line_end:%d\n", length, line_end);
	logw("first_line:%d, last_line:%d\n", location->first_line, location->last_line);
	logw("first_column:%d, last_column:%d\n", location->first_column, location->last_column);
	logw("column_start:%d, column_end:%d\n", column_start, column_end);
	*/

	eprintf(VT_STYLE_BOLD VT_COLOR_WHITE "%s:%d:%d: " VT_RESET "%s: %s\n",
			global_current_filename, location->first_line, column,
			report_tag, yy_error_text);


	int inner_break = 0;
	char end_char = yy_end_char();
	int is_output_end_char = 0;

	for(int i = column_start; i < line_end && !inner_break; i++) {
		switch(lp[i]) {
			case '\t':
				fputc(' ', stderr);
				break;
			case '\n':
				if(i + 1 < column_end)
					fputc(' ', stderr);
				else
					inner_break = 1;
				break;
			case '\0':
				if(is_curline_newest && !is_output_end_char) {
					if(end_char == '\t')
						fputc(' ', stderr);
					else if(end_char == '\n' || end_char == 0)
						inner_break = 1;
					else
						fputc(end_char, stderr);

					is_output_end_char = 1;
				} else {
					inner_break = 1;
				}
			default:
				fputc(lp[i], stderr);
				break;
		}
	}
	fputc('\n', stderr);

	for(int i = column_start + 1; i < column; i++) {
		fputc(' ', stderr);
	}

	eprintf(VT_COLOR_GREEN);
	for(int i = 0; i < tag_token_length; i++)
		eprintf("^");
	eprintf(VT_RESET "\n");

	return 0;
}

int report_at_active_node(char *tag) {
	report_tag = tag;
	report_at(&(active_node->location));
	return 0;
}

#define FORMAT_ARGUMENTS_TO_BUFFER(_fmt) ({				\
	int _nbytes = 0;									\
	va_list _ap;										\
	va_start(_ap, _fmt);								\
	_nbytes = vsprintf(yy_error_text, _fmt, _ap);		\
	va_end(_ap);										\
														\
	if(_nbytes > sizeof(yy_error_text) - 1) {			\
		loge("buffer overflow.\n");						\
	}													\
	_nbytes;											\
})


int error_at(node_t *node, const char *format, ...) {
	int nbytes_write = FORMAT_ARGUMENTS_TO_BUFFER(format);

	report_tag = "\033[1;31merror\033[0m";
	report_at(&(node->location));

	is_syntax_error = true;

	return nbytes_write;
}

int warning_at(node_t *node, const char *format, ...) {
	int nbytes_write = FORMAT_ARGUMENTS_TO_BUFFER(format);

	report_tag = "\033[1;35mwarning\033[0m";
	report_at(&(node->location));
	return nbytes_write;
}

int note_at(node_t *node, const char *format, ...) {
	int nbytes_write = FORMAT_ARGUMENTS_TO_BUFFER(format);

	report_tag = "\033[1;34mnote\033[0m";
	report_at(&(node->location));
	return nbytes_write;
}

int report_warning(const char *format, ...) {
	int nbytes_write = FORMAT_ARGUMENTS_TO_BUFFER(format);

	report_at_active_node("\033[1;35mwarning\033[0m");

	return nbytes_write;
}

int report_sorry(const char *format, ...) {
	int nbytes_write = FORMAT_ARGUMENTS_TO_BUFFER(format);

	report_at_active_node("\033[1;31msorry\033[0m");

	return nbytes_write;
}

int report_error(const char *format, ...) {
	int nbytes_write = FORMAT_ARGUMENTS_TO_BUFFER(format);

	is_syntax_error = true;

	report_at_active_node("\033[1;31merror\033[0m");

	return nbytes_write;
}

/* can't recover from error */
int report_fatal(const char *format, ...) {
	int nbytes_write = FORMAT_ARGUMENTS_TO_BUFFER(format);

	report_at_active_node("\033[1;31merror\033[0m");

	exit(0);

	return nbytes_write;
}

/* for compatibility */
int yyerror(const char *format, ...) {
	int nbytes_write;
	va_list ap;
	va_start(ap, format);
	nbytes_write = veprintf(format, ap);
	eprintf("\n");
	va_end(ap);
	return nbytes_write;
}

int __attribute__((noinline)) set_break() { return 0; }
