#include "front-com.h"
#include <sys/stat.h>

static const int line_width = 120;

char yy_error_text[1024];

/* report syntax error to stdout */
int is_report_to_stdout = true;

/* global onoff for syntax error */
bool is_syntax_error;
static bool reported_error;

extern int yylineno, yycolumn;
extern node_t *active_node;
extern char *global_current_filename;

// Flex can move or overwrite its input buffer on refill. Read the excerpt
// from the source file instead of retaining pointers into that buffer.
static void excerpt(int line, int column, int width) {
	struct stat st;
	if (!global_current_filename || stat(global_current_filename, &st) || !S_ISREG(st.st_mode))
		return;
	FILE *fp = fopen(global_current_filename, "r");
	if (!fp) return;
	int c;
	while (line > 1 && (c = fgetc(fp)) != EOF)
		if (c == '\n') line--;
	// Leave room for the highlighted token when the line needs clipping.
	int start = 1;
	if (column > line_width || width > line_width - column + 1) {
		int context = width < line_width ? (line_width - width) / 2 : 0;
		if (column > context) start = column - context;
	}
	int pos = 1;
	while (pos - start < line_width && (c = fgetc(fp)) != EOF && c != '\n') {
		if (pos >= start) fputc(c == '\t' ? ' ' : c, stderr);
		pos++;
	}
	fclose(fp);
	if (pos <= start) return;
	fputc('\n', stderr);
	for (int i = start; i < column; i++) fputc(' ', stderr);
	eprintf(VT_COLOR_GREEN);
	for (int i = 0; i < width && i < line_width - (column - start); i++) fputc('^', stderr);
	eprintf(VT_RESET "\n");
}

int report_at(location_t *location, char *report_tag) {
	if (!is_report_to_stdout) return 0;
	int line = location ? location->first_line : yylineno;
	int column = location ? location->first_column : yycolumn;
	if (line < 1) line = 1;
	if (column < 1) column = 1;
	int width = 1;
	if (location && location->last_line == line && location->last_column >= column)
		width = location->last_column - column + 1;
	eprintf(VT_STYLE_BOLD VT_COLOR_WHITE "%s:%d:%d: " VT_RESET "%s: %s\n",
	        global_current_filename ? global_current_filename : "<input>",
	        line, column, report_tag, yy_error_text);
	excerpt(line, column, width);
	return 0;
}

int report_at_active_node(char *tag) {
	return report_at(active_node ? &active_node->location : NULL, tag);
}

int yytag_write_text(const char *fmt, va_list ap) {
	return vsnprintf(yy_error_text, sizeof yy_error_text, fmt, ap);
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
	_nbytes;											\
})

#define MAKE_TAG_AT_FUNC(name, tag, ...)					\
int name(node_t *node, const char *format, ...) {			\
	int nbytes_write = FORMAT_ARGUMENTS_TO_BUFFER(format);	\
	report_at(node ? &node->location : NULL, tag);						\
	__VA_ARGS__;											\
	return nbytes_write;									\
}

MAKE_TAG_AT_FUNC(error_at, ERROR_TAG, reported_error = is_syntax_error = true);
MAKE_TAG_AT_FUNC(warning_at, WARNING_TAG);
MAKE_TAG_AT_FUNC(note_at, NOTE_TAG);


#define MAKE_REPORT_TAG_FUNC(name, tag, ...)				\
int name(const char *format, ...) {				\
	int nbytes_write = FORMAT_ARGUMENTS_TO_BUFFER(format);	\
	report_at_active_node(tag);								\
	__VA_ARGS__;											\
	return nbytes_write;									\
}

MAKE_REPORT_TAG_FUNC(report_error, ERROR_TAG, reported_error = is_syntax_error = true);
MAKE_REPORT_TAG_FUNC(report_warning, WARNING_TAG);
MAKE_REPORT_TAG_FUNC(report_sorry, SORRY_TAG);


// Bison calls yyerror before the grammar can diagnose the offending token.
int yyerror(const char *format, ...) {
	is_syntax_error = true;
	if (!strcmp(format, "syntax error")) return 0;

	va_list ap;
	va_start(ap, format);
	int n = yytag_write_text(format, ap);
	va_end(ap);
	report_at_active_node(ERROR_TAG);
	reported_error = true;
	return n;
}

bool parse_translation_unit(void) {
	is_syntax_error = false;
	reported_error = false;
	if (yyparse() == 0 && !is_syntax_error) return true;
	if (!reported_error) report_error("syntax error");
	return false;
}
