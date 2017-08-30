#include <stdio.h>
#include <string.h>
#include <unistd.h>
#include "front/node.h"

void init_library();
void init_front();
void init_mips();
void init_elf();
void generate_object_file();

void yyparse();
void print_ast(node_t *);
void yyrestart(FILE *);
void preprocessor();
void mips_translate();

void load_exec_file(const char *filename);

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
	[CmdOutput]             = {"o:", NULL},
	[CmdMipsEmulator]       = {NULL, "mips-emulator"},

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

char *dumps_argv(int argc, char *argv[]) {
	static char ret[1024];
	ret[0] = '[';
	for(int i = 1; i < argc; i++) {
		strcat(ret, "\"");
		strcat(ret, argv[i]);
		strcat(ret, "\"");
		if(i != argc - 1)
			strcat(ret, ",");
	}
	strcat(ret, "]");
	return ret;
}

void print_help_information() {
	const char help[] = \
	"Usage: parser [options] [files]\n"
	"Options:\n"
	" -E                     Preprocess only\n"
	"\n"
	" --no-semantic-analysis Forbidden syntax analysis\n"
	" --print-syntax-tree    Print the syntax tree of source code\n"
	" --print-reduce-step    Print reduce step while reducing\n"
	"\n"	
	"This program built for nanos\n"
	"Report bugs to <https://github.com/wierton/naive-compile>\n";
	printf("%s", help);
	exit(0);
}

void load_opt(int argc, char *argv[]) {
	for(int i = 1; i < argc; i++) {
		int match_state = 0;
		if(strcmp(argv[i], "--") == 0) {
			// -- files
			for(i++; i < argc; i++){
				vector_push(&cmd_files, &argv[i]);
			}
			return;
		}

		for(int j = 0; j < NR_CMD; j++) {
			if(argv[i][0] == '-' && argv[i][1] == '-') {
				// long opt
				char *long_opt = cmd_args[j].long_opt;
				if(!long_opt) continue;
				int len = strlen(long_opt);
				if(strncmp(&argv[i][2], long_opt, len) == 0) {
					match_state = 1;
					cmd_args[j].onoff = true;
					if(long_opt[len - 1] == '=') {
						//fetch value
						cmd_args[j].value = &argv[i][2 + len];
					}
					logd2("long: %s%s\n", long_opt, cmd_args[j].value);
					break;
				}
			}else if(argv[i][0] == '-') {
				// short opt
				char *short_opt = cmd_args[j].short_opt;
				if(!short_opt) continue;
				if(argv[i][1] && argv[i][1] == short_opt[0]) {
					match_state = 1;
					cmd_args[j].onoff = true;
					if(short_opt[1] == ':') {
						// fetch value
						if(i + 1 < argc) {
							if(argv[i][2]) {
								cmd_args[j].value = &argv[i][2];
							}else{
								cmd_args[j].value = argv[i + 1];
								i ++;
							}
						}else{
							cmd_args[j].value = NULL;
						}
					}
					logd2("short: %s%s\n", short_opt, cmd_args[j].value);
					break;
				}
			}else{
				// files
				logd2("file:%s\n", argv[i]);
				match_state = 2;
				break;
			}

		}

		if(match_state == 0) {
			fprintf(stderr, "Unknown Option '%s'.\n", argv[i]);
			exit(0);
		}else if(match_state == 2) {
			vector_push(&cmd_files, &argv[i]);
		}
	}
}

void parse_arguments(int argc, char *argv[]) {
	logd("parse arguments={%d, %s}.\n", argc - 1, dumps_argv(argc, argv));
	vector_init(&cmd_files, sizeof(char *));
	load_opt(argc, argv);
	if(get_cmd_onoff(CmdHelp))
		print_help_information();

	if(get_cmd_value(CmdOutput)) {
		output_filename = get_cmd_value(CmdOutput);
	} else {
		output_filename = "a.out";
	}
}

void init_global_onoff() {
#define SET_ONOFF(cmd, onoff) \
	if(get_cmd_onoff(cmd)) onoff = true;

	SET_ONOFF(CmdPrintSyntaxTree,    is_print_ast);
	SET_ONOFF(CmdPrintReduceStep,    is_print_reduce_step);
	SET_ONOFF(CmdPreprocessOnly,     is_only_preprocessor);
	SET_ONOFF(CmdNoSemanticAnalysis, is_no_semantic_analysis);

	if(get_cmd_onoff(CmdMipsEmulator)) {
		char **files = vector_ptr(&cmd_files);
		logd("run mips emulator ...\n");
		load_exec_file(files[0]);
		exit(0);
	}
}

void load_file() {
	char **files = vector_ptr(&cmd_files);
	if(vector_size(&cmd_files) == 0)
		loge("no input files.\n");
	else if(vector_size(&cmd_files) > 1)
		loge("unable to handle more than one files.\n");
	
	global_current_filename = files[0];
}

void compile(const char *file) {
	FILE *fp = fopen(file, "r");
	if(!fp)
		loge("fail to open file '%s'.\n", file);
	/*restart parser*/
	yyrestart(fp);

	/* set line header */
	yycurline = yytext;

	if(is_only_preprocessor) {
		logd("start preprocessor only...\n");
		preprocessor();
	}else{
		/*lalr*/
		is_syntax_error = false;

		reset_yylines();

		logd("parse the source code...\n");
		yyparse();

		/*print ast structure*/
		if(is_print_ast) {
			logd("print the syntax tree...\n");
			print_ast(astroot);
		}

		logd("mips-translate start...\n");
		mips_translate(astroot);

		logd("generate target object file...\n");
		generate_object_file();
	}

	fclose(fp);
}


int main(int argc, char *argv[]) {
	/*dont't move it*/
	parse_arguments(argc, argv);

	init_global_onoff();

	/* init library */
	init_library();

	/*int front module*/
	init_front();

	/* init elf module */
	init_elf();

	/* init mips-back-end */
	init_mips();

	/* load file */
	load_file();
	logd("load file '%s'\n", global_current_filename);

	/**/
	compile(global_current_filename);

	logd("exited normally.\n");
    return 0;
}
