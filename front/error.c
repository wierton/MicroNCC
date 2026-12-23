#include "front-com.h"

const int line_width = 60;

char yy_error_text[1024];

/* report syntax error to stdout */
int is_report_to_stdout = true;

/* global onoff for syntax error */
bool is_syntax_error;

/* line head */
extern vec_t yylines;

/* current location */
extern int yylineno, yycolumn, yyleng;
/* current token */
extern char *yytext;
/* current line */
extern char *yycurline;
/* active node */
extern node_t *active_node;
/* filename */
extern char *global_current_filename;

/* lost character at end of yytext */
char yy_end_char();

int calculate_length(location_t *location) {
	uintptr_t *lps = vector_ptr(&yylines);
	return lps[location->last_line] - lps[location->first_line]
		+ location->last_column	- location->first_column + 1;
}

int report_at(location_t *location, char *report_tag) {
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
	report_at(&(active_node->location), tag);
	return 0;
}

int yytag_write_text(const char *fmt, va_list ap) {
	int nbytes = vsprintf(yy_error_text, fmt, ap);
	ASSERT(nbytes < sizeof(yy_error_text) - 1, "buffer overflow.\n");
	return nbytes;
}

#define ERROR_TAG   "\033[1;31merror\033[0m"
#define WARNING_TAG "\033[1;35mwarning\033[0m"
#define NOTE_TAG    "\033[1;34mnote\033[0m"
#define SORRY_TAG   "\033[1;31msorry\033[0m"

#define FORMAT_ARGUMENTS_TO_BUFFER(_fmt) ({				\
	int _nbytes = 0;									\
	va_list _ap;										\
	va_start(_ap, _fmt);								\
	_nbytes = yytag_write_text(_fmt, _ap);				\
	va_end(_ap);										\
														\
	ASSERT(_nbytes < sizeof(yy_error_text) - 1, "buffer overflow.\n"); \
	_nbytes;											\
})

#define MAKE_TAG_AT_FUNC(name, tag, ...)					\
int name(node_t *node, const char *format, ...) {			\
	int nbytes_write = FORMAT_ARGUMENTS_TO_BUFFER(format);	\
	report_at(&(node->location), tag);						\
	__VA_ARGS__;											\
	return nbytes_write;									\
}

MAKE_TAG_AT_FUNC(error_at, ERROR_TAG, is_syntax_error = true);
MAKE_TAG_AT_FUNC(warning_at, WARNING_TAG);
MAKE_TAG_AT_FUNC(note_at, NOTE_TAG);


#define MAKE_REPORT_TAG_FUNC(name, tag, ...)				\
int name(const char *format, ...) {				\
	int nbytes_write = FORMAT_ARGUMENTS_TO_BUFFER(format);	\
	report_at_active_node(tag);								\
	__VA_ARGS__;											\
	return nbytes_write;									\
}

MAKE_REPORT_TAG_FUNC(report_error, ERROR_TAG, is_syntax_error = true);
MAKE_REPORT_TAG_FUNC(report_warning, WARNING_TAG);
MAKE_REPORT_TAG_FUNC(report_sorry, SORRY_TAG);


/* for compatibility */
int yyerror(const char *format, ...) {
	is_syntax_error = true;
	int nbytes_write;
	va_list ap;
	va_start(ap, format);
	nbytes_write = veprintf(format, ap);
	eprintf("\n");
	va_end(ap);
	return nbytes_write;
}

int __attribute__((noinline)) set_break() { return 0; }
