#include "front-com.h"

// some function declarations
int semantic_analysis(void *root);
void print_ast(node_t *), yyrestart(FILE *), preprocessor();
int yyparse(), init_ast(), init_spec(), init_seman();
int init_lexical(), init_macro();
void check_function_declaration();

void reset_yylines();

/*global declaration*/
FILE *fp = NULL;

// root of syntax tree
extern node_t *astroot;

// option: preprocess only
extern bool is_only_preprocessor;

// value: syntax error
extern bool is_syntax_error;

// option to forbid syntax analysis
bool is_no_semantic_analysis = false;

// line header
extern char *yycurline, *yytext;

// current file name
char *global_current_filename;

/*global onoff*/
bool is_print_ast = false;
bool is_print_reduce_step = false;
bool is_file = false;

void init_front_global_variables() {
	extern vec_t cmd_files;
	if(get_cmd_onoff(CmdPrintSyntaxTree))
		is_print_ast = true;
	if(get_cmd_onoff(CmdPrintReduceStep))
		is_print_reduce_step = true;
	if(get_cmd_onoff(CmdPreprocessOnly))
		is_only_preprocessor = true;
	if(get_cmd_onoff(CmdNoSemanticAnalysis))
		is_no_semantic_analysis = true;

	char **files = vector_ptr(&cmd_files);
	if(vector_size(&cmd_files) == 0)
		loge("no input files.\n");
	else if(vector_size(&cmd_files) > 1)
		loge("unable to handle more than one files.\n");
	logd("load file '%s'\n", files[0]);
	fp = fopen(files[0], "r");
	if(!fp)
		loge("fail to open file '%s'.\n", files[0]);
	global_current_filename = files[0];
}

int init_front() {
	/* init some global variables */
	init_front_global_variables();

	/*init syntax tree module*/
	init_ast();

	/*init type system*/
	init_spec();

	/*init lexical file*/
	init_lexical();

	/*init macro module*/
	init_macro();

	/*init semantic module*/
	init_seman();

	/*restart parser*/
	yyrestart(fp);
	// set line header
	yycurline = yytext;

	if(is_only_preprocessor) {
		preprocessor();
	}else{
		/*lalr*/
		is_syntax_error = false;

		reset_yylines();

		yyparse();

		// for lab requirements
		check_function_declaration();

		/*print ast structure*/
		if(is_print_ast)
			print_ast(astroot);
	}

	/*close file descriptor*/
	fclose(fp);
	return 0;
}
