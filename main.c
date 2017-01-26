#include <stdio.h>
#include <string.h>
#include <unistd.h>
#include "common.h"
#include "ast.h"

int yyparse();
int init_ast();
int init_spec();
int init_seman();
int init_component();
int init_vector();
void print_ast(Node*);
void yyrestart(FILE *);
int semantic_analysis(Node *root);
void print_intercode(Node *root);

FILE *fp = NULL;
extern Node *astroot;
extern bool is_print_inter_code;
/*global onoff*/
bool is_print_ast = false;
bool is_print_reduce_step = false;
bool is_file = false;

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

void parse_arguments(int argc, char *argv[]) {
	fp = stdin;
	logd("parse arguments={%d, %s}.\n", argc - 1, dumps_argv(argc, argv));
	for(int i = 1; i < argc; i++)
	{
		if(strcmp(argv[i], "--print-ast") == 0)
			is_print_ast=true;
		else if(strcmp(argv[i], "--print-reduce") == 0) {
			logd("option rdu:on\n");
			is_print_reduce_step=true;
		}
		else if(strcmp(argv[i], "--print-code") == 0)
			is_print_inter_code = true;
		else if(!is_file) {
			fp=fopen(argv[i], "rb");
			if(fp != NULL) {
				is_file=true;
			}else{
				loge("fail to open file '%s'\n", argv[i]);
			}
		}
	}
}

int main(int argc, char *argv[])
{
	/*dont't move it*/
	parse_arguments(argc, argv);

	init_ast();
	init_component();
	init_vector();
	init_spec();
	init_seman();

#ifdef __DEBUG_LEX__
	logd("enter debug mode, while(yylex()>0)\n");
	while(yylex()>0);
#else


#if YYDEBUG == 1
	yydebug = 1;
#endif
	/*grammer:shift and reduce*/
	yyrestart(fp);
	logd("call yyparse().\n");
	yyparse();
	logd("call print_ast(astroot), is_print_ast=%d.\n", is_print_ast);
	if(is_print_ast) print_ast(astroot);
	if(fp && fp != stdin) fclose(fp);
#endif
	semantic_analysis(astroot);
	logd("call print_intercode(astroot), is_print_inter_code=%d.\n", is_print_inter_code);
	if(is_print_inter_code) print_intercode(astroot);
	logd("normal exit.\n");
    return 0;
}
