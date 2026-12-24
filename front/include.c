#include "include.h"
#include "front-com.h"
#include <limits.h>
#include <unistd.h>

extern char *global_current_filename, *yytext, *yycurline;
extern int yylineno, yycolumn;
extern node_t *active_node;
struct yy_buffer_state;
struct yy_buffer_state *yy_create_buffer(FILE *, int);
void yypush_buffer_state(struct yy_buffer_state *);
void yypop_buffer_state(void);
void reset_yylines(void);
int swallow_space(void);
int next_token(void);

typedef struct {
	char *filename, *line;
	int lineno, column;
	size_t level;
	FILE *file;
	node_t *active;
} frame_t;

bool has_includes;
static frame_t frames[64];
static size_t depth;
static vec_t paths[2];

void add_include_path(char *path, bool system) {
	vec_t *list = &paths[system];
	if (!list->unit_size) vector_init(list, sizeof(char *));
	vector_push(list, &path);
}

static FILE *try_path(const char *dir, const char *name, char *path) {
	int n = snprintf(path, PATH_MAX, "%s/%s", dir, name);
	if (n < 0 || n >= PATH_MAX) return NULL;
	return fopen(path, "r");
}

static FILE *search(const char *name, bool quoted, char *path) {
	if (*name == '/') {
		strcpy(path, name);
		return fopen(path, "r");
	}
	FILE *file;
	if (quoted) {
		char *dir = strdup(global_current_filename);
		char *slash = strrchr(dir, '/');
		if (slash) *slash = 0;
		file = try_path(slash ? dir : ".", name, path);
		free(dir);
		if (file) return file;
	}
	for (int i = 0; i < 2; i++) {
		if (!paths[i].unit_size) continue;
		char **dirs = vector_ptr(&paths[i]);
		for (size_t j = 0; j < vector_size(&paths[i]); j++)
			if ((file = try_path(dirs[j], name, path))) return file;
	}
	// Keep the compiler's headers relocatable with the ncc executable.
	char exe[PATH_MAX];
	ssize_t len = readlink("/proc/self/exe", exe, sizeof exe - 1);
	if (len > 0) {
		exe[len] = 0;
		*strrchr(exe, '/') = 0;
		char dir[PATH_MAX];
		if (get_cmd_onoff(CmdAssembly) &&
		    snprintf(dir, sizeof dir, "%s/sysroot/include/x86/asm", exe) < PATH_MAX &&
		    (file = try_path(dir, name, path)))
			return file;
		if (snprintf(dir, sizeof dir, "%s/sysroot/include", exe) < PATH_MAX &&
		    (file = try_path(dir, name, path)))
			return file;
	}
	const char *system[] = {"/usr/local/include", "/usr/include/x86_64-linux-gnu",
	                        "/usr/include"};
	for (size_t i = 0; i < sizeof system / sizeof *system; i++)
		if ((file = try_path(system[i], name, path))) return file;
	return NULL;
}

size_t include_level(void) { return depth ? frames[depth - 1].level : 0; }

void open_include(node_t *directive, size_t level) {
	int tok = swallow_space();
	char name[PATH_MAX], path[PATH_MAX];
	bool quoted = tok == STRING;
	if (quoted) {
		size_t len = strlen(yytext);
		if (len < 3 || len - 2 >= sizeof name) loge("invalid header name\n");
		memcpy(name, yytext + 1, len - 2);
		name[len - 2] = 0;
	} else if (tok == RELOP && !strcmp(yytext, "<")) {
		size_t len = 0;
		while ((tok = next_token()) && tok != NEWLINE && strcmp(yytext, ">")) {
			size_t n = strlen(yytext);
			if (len + n >= sizeof name) loge("header name too long\n");
			memcpy(name + len, yytext, n);
			len += n;
		}
		if (!len || !tok || tok == NEWLINE) loge("expected header name and '>'\n");
		name[len] = 0;
	} else {
		error_at(directive, "expected <header> or \"header\" after #include");
		exit(EXIT_FAILURE);
	}
	tok = swallow_space();
	if (tok && tok != NEWLINE) loge("unexpected token after #include\n");
	if (depth == sizeof frames / sizeof *frames) loge("include nesting exceeds 64 files\n");
	FILE *file = search(name, quoted, path);
	if (!file) {
		error_at(directive, "header not found: %s", name);
		exit(EXIT_FAILURE);
	}
	has_includes = true;
	frames[depth++] = (frame_t){
	    global_current_filename, yycurline, yylineno, yycolumn, level, file, active_node};
	global_current_filename = strdup(path);
	active_node = NULL;
	yypush_buffer_state(yy_create_buffer(file, 16384));
	reset_yylines();
}

bool close_include(size_t level) {
	if (!depth) return false;
	frame_t *f = &frames[--depth];
	if (level != f->level)
		loge("%s: unterminated conditional directive\n", global_current_filename);
	yypop_buffer_state();
	fclose(f->file);
	global_current_filename = f->filename;
	yycurline = f->line;
	yylineno = f->lineno;
	yycolumn = f->column;
	active_node = f->active;
	return true;
}
