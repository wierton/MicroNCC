#include "asm.h"

#include "entry/image.h"
extern char *global_current_filename;
extern int yylineno;
extern bool is_syntax_error;
char *x86_asm_token(void);
Token *tok;
FILE *output;
void fail(char *message) {
	fprintf(stderr, "%s:%d: %s near '%s'\n", global_current_filename, tok->line, message,
	        tok->text);
	exit(1);
}

bool eq(const char *a, const char *b) {
	return !strcmp(a, b);
}

bool at(char *text) {
	return eq(tok->text, text);
}

char *advance(void) {
	if (!tok->next)
		fail("unexpected end of input");
	char *text = tok->text;
	tok = tok->next;
	return text;
}

bool take(char *text) {
	if (!at(text))
		return false;
	advance();
	return true;
}

void need(char *text) {
	if (!take(text))
		fail(sformat("expected '%s'", text));
}

char *ident(void) {
	if (!isalpha(*tok->text) && *tok->text != '_')
		fail("expected identifier");
	return advance();
}

void x86_asm_compile(const char *path) {
	Token **tail = &tok;
	for (;;) {
		char *text = x86_asm_token();
		Token *t = calloc(1, sizeof(Token));
		*tail = t;
		t->line = yylineno;
		t->text = text ? text : "<end>";
		if (!text)
			break;
		tail = &t->next;
	}
	if (is_syntax_error)
		exit(1);
	char *text = NULL;
	size_t size = 0;
	output = open_memstream(&text, &size);
	if (!output) {
		perror(path);
		exit(1);
	}
	parse_unit();
	if (ferror(output) || fclose(output)) {
		perror(path);
		exit(1);
	}
	stream_t assembly = {size, size, text};
	write_image(path, NULL, 0, &assembly);
	free(text);
}
