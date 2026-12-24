#include <stdio.h>
#include <string.h>
#include <unistd.h>
#include "front/node.h"
#include "front/include.h"
#include "x86/native.h"
#include "mips/mips.h"
#include <sys/stat.h>

void hosted_compile(const char *path);
int init_library(void);
int init_front(void);
int yyparse(void);
void print_ast(node_t *);
void yyrestart(FILE *);
void preprocessor();

/* global onoff */
bool is_print_ast = false;
bool is_file = false;

/* line header */
extern char *yycurline, *yytext;

/* value: syntax error */
extern bool is_syntax_error;

/* option: preprocess only */
extern bool is_only_preprocessor;

/* option to forbid syntax analysis */
extern bool is_no_semantic_analysis;

/* option to print reduceing steps, for debugging */
extern bool is_print_reduce_step;

/* root of syntax tree */
extern node_t *astroot;

/* current file name */
char *global_current_filename;

/* reset variable: yylines */
void reset_yylines();

/*you can get file list by declaring this variable*/
vec_t cmd_files;

char *output_filename;

/* some global variables */
char *current_file, *current_func;

static struct {
	char *short_opt;
	char *long_opt;
	char *value;
	bool onoff;
} cmd_args[] = {
	/* add your options here.
	 * for example:
	 */
	[CmdPrintSyntaxTree]    = {NULL, "print-syntax-tree"},
	[CmdPrintReduceStep]    = {NULL, "print-reduce-step"},
	[CmdPreprocessOnly]     = {"E", NULL},
	[CmdNoSemanticAnalysis] = {NULL, "no-semantic-analysis"},
	[CmdAssembly]           = {"S", NULL},
	[CmdObject]             = {"c", NULL},
	[CmdOutput]             = {"o:", NULL},
	[CmdMipsBigEndian]      = {NULL, "mips-be"},
	[CmdMipsTarget]         = {NULL, "mips"},

	/*----------*/
	[CmdHelp] = {"h", "help"},
};

#define NR_CMD (sizeof(cmd_args) / sizeof(cmd_args[0]))

bool get_cmd_onoff(int arg) {
	if(arg < sizeof(cmd_args) / sizeof(cmd_args[0])) {
		return cmd_args[arg].onoff;
	}
	return false;
}

char *get_cmd_value(int arg) {
	if(arg < sizeof(cmd_args) / sizeof(cmd_args[0])) {
		return cmd_args[arg].value;
	}
	return NULL;
}

static void print_help_information(void) {
	puts("Usage: ncc [options] file.c\n"
	     "  -o FILE                 Write output to FILE (default a.out)\n"
	     "  -S                      Emit x86-64 assembly for the hosted C subset\n"
	     "  -c                      Emit an x86-64 relocatable object\n"
	     "  -I DIR, -isystem DIR    Add header search paths\n"
	     "  -L DIR, -l NAME         Link using ld and the requested libraries\n"
	     "  -E                      Preprocess only\n"
	     "  --print-syntax-tree     Print AST without generating code\n"
	     "  --print-reduce-step     Trace parser reductions\n"
	     "  --no-semantic-analysis  Parse only\n"
	     "  --mips                  Emit a Linux MIPS32r2 little-endian executable\n"
	     "  --mips-be               Emit a Linux MIPS32r2 big-endian executable");
}

static void parse_arguments(int argc, char **argv) {
	bool options = true;
	vector_init(&cmd_files, sizeof(char *));
	for (int i = 1; i < argc; i++) {
		char *arg = argv[i];
		if (options && !strcmp(arg, "--")) {
			options = false;
			continue;
		}
		if (!options || arg[0] != '-') {
			vector_push(&cmd_files, &arg);
			continue;
		}
		if (arg[1] == 'L' || arg[1] == 'l') {
			const char *value = arg[2] ? arg + 2 : ++i < argc ? argv[i] : NULL;
			if (!value || !*value) loge("%s requires a value\n", arg);
			link_option(arg[1], value);
			continue;
		}
		if (arg[1] == 'I' || !strcmp(arg, "-isystem")) {
			bool system = arg[1] != 'I';
			char *path = !system && arg[2] ? arg + 2 : ++i < argc ? argv[i] : NULL;
			if (!path || !*path) loge("%s requires a directory\n", arg);
			add_include_path(path, system);
			continue;
		}
		unsigned j;
		for (j = 0; j < NR_CMD; j++) {
			const char *name = cmd_args[j].long_opt;
			const char *short_name = cmd_args[j].short_opt;
			if (name && arg[1] == '-' && !strcmp(arg + 2, name)) break;
			if (short_name && arg[1] == short_name[0] &&
			    (!arg[2] || short_name[1] == ':')) break;
		}
		if (j == NR_CMD) loge("unknown option '%s'\n", arg);
		cmd_args[j].onoff = true;
		if (j == CmdOutput) {
			if (arg[2]) cmd_args[j].value = arg + 2;
			else if (++i < argc) cmd_args[j].value = argv[i];
			else loge("-o requires a filename\n");
		}
	}
	if (get_cmd_onoff(CmdMipsBigEndian)) {
		if (get_cmd_onoff(CmdMipsTarget)) loge("choose either --mips or --mips-be\n");
		cmd_args[CmdMipsTarget].onoff = true;
	}
	if (get_cmd_onoff(CmdHelp)) {
		print_help_information();
		exit(0);
	}
	if (vector_size(&cmd_files) != 1) loge("expected one input file\n");
	global_current_filename = *(char **)vector_ptr(&cmd_files);
	output_filename = get_cmd_onoff(CmdOutput) ? get_cmd_value(CmdOutput) : "a.out";
	if ((get_cmd_onoff(CmdObject) || get_cmd_onoff(CmdAssembly)) && !get_cmd_onoff(CmdOutput)) {
		const char *base = strrchr(global_current_filename, '/');
		base = base ? base + 1 : global_current_filename;
		output_filename = malloc(strlen(base) + 3);
		strcpy(output_filename, base);
		char *ext = strrchr(output_filename, '.');
		if (ext) *ext = 0;
		strcat(output_filename, get_cmd_onoff(CmdAssembly) ? ".s" : ".o");
	}
}

void init_global_onoff() {
#define SET_ONOFF(cmd, onoff) \
	if(get_cmd_onoff(cmd)) onoff = true;

	SET_ONOFF(CmdPrintSyntaxTree,    is_print_ast);
	SET_ONOFF(CmdPrintReduceStep,    is_print_reduce_step);
	SET_ONOFF(CmdPreprocessOnly,     is_only_preprocessor);
	SET_ONOFF(CmdNoSemanticAnalysis, is_no_semantic_analysis);
}

void compile(const char *file) {
	FILE *fp = fopen(file, "r");
	if(!fp)
		loge("fail to open file '%s'.\n", file);
	/*restart parser*/
	yyrestart(fp);

	/* set line header */
	yycurline = yytext;
	reset_yylines();

	if (get_cmd_onoff(CmdAssembly)) {
		if (is_only_preprocessor || get_cmd_onoff(CmdObject) || get_cmd_onoff(CmdMipsTarget))
			loge("-S cannot be combined with -E, -c or MIPS\n");
		struct stat in, out;
		if (!stat(file, &in) && !stat(output_filename, &out) &&
		    in.st_dev == out.st_dev && in.st_ino == out.st_ino)
			loge("input and output refer to the same file\n");
		hosted_compile(output_filename);
	} else if(is_only_preprocessor) {
		logd("start preprocessor only...\n");
		preprocessor();
		if (is_syntax_error) exit(EXIT_FAILURE);
	}else{
		/*lalr*/
		is_syntax_error = false;

		logd("parse the source code...\n");
		if (yyparse() || is_syntax_error) exit(EXIT_FAILURE);

		/*print ast structure*/
		if(is_print_ast) {
			logd("print the syntax tree...\n");
			print_ast(astroot);
		}

		if (!is_print_ast && !is_no_semantic_analysis && !is_print_reduce_step) {
			struct stat in, out;
			if (!stat(file, &in) && !stat(output_filename, &out) &&
			    in.st_dev == out.st_dev && in.st_ino == out.st_ino)
				loge("input and output refer to the same file\n");
			if (get_cmd_onoff(CmdMipsTarget)) {
				if (get_cmd_onoff(CmdObject) || link_requested())
					loge("--mips cannot be combined with -c, -l or -L\n");
				mips_linux_compile(astroot, output_filename);
			} else {
				x86_compile(astroot, output_filename);
			}
		}

	}

	fclose(fp);
}

int main(int argc, char **argv) {
	parse_arguments(argc, argv);
	init_global_onoff();
	init_library();
	init_front();
	compile(global_current_filename);
	return 0;
}
