#include "front-com.h"
#include "macro.h"

#if ! defined YYSTYPE && ! defined YYSTYPE_IS_DECLARED
#define YYSTYPE_IS_DECLARED
typedef union YYSTYPE {
	node_t *pnd;
} YYSTYPE;
#endif

int yylex(), next_token();
extern YYSTYPE yylval;
extern int yylineno, yycolumn;
extern char *yytext;
static hash_table_t macro_buffer;

int swallow_space() {
	int lexval = -1;
	do{lexval = next_token();}while(lexval == SPACE);
	return lexval;
}

int swallow_blank_and_newline() {
	int lexval = -1;
	do{lexval = next_token();}while(lexval == NEWLINE || lexval == SPACE);
	return lexval;
}

bool check_duparg_in_macro(macro_arg_t *arg, size_t len) {
	for(int i = 0; i < len; i++) {
		for(int j = i + 1; j < len; j++) {
			if(arg[j].id && strcmp(arg[i].id, arg[j].id) == 0) {
				eprintf("duplicate argument '%s' in macro.\n", arg[i].id);
				return true;
			}
		}
	}
	return false;
}

int find_arg_in_macro(macro_arg_t *argv, size_t len, char *id) {
	for(int i = 0; i < len; i++) {
		if(argv[i].id && strcmp(argv[i].id, id) == 0) {
			return i;
		}
	}
	return -1;
}


macro_t *find_macro_by_id(char *id) {
	if(!id) return NULL;
	return hash_get(&macro_buffer, (void*)id, strlen(id));
}

int match_const_macro_exp() {
	//+, -, *, /, %, <<, >>,
	//<, >, ==
	//&, |, ~, ^, &&, ||, !
	//defined(), ','
	//warning: no floating, no zero division
	//invoke macro: #if MACRO(1, 2)
	static int priority[] = {
		[MacroOpLP] = 15, [MacroOpRP] = 0,
		[MacroOpLNOT] = 14, [MacroOpNOT] = 14, [MacroOpDEFINED] = 14,
		[MacroOpPLUS] = 13, [MacroOpMINUS] = 13,
		[MacroOpMULT] = 12, [MacroOpDIV] = 12, [MacroOpMOD] = 12,
		[MacroOpADD] = 11, [MacroOpSUB] = 11,
		[MacroOpLSHIFT] = 10, [MacroOpRSHIFT] = 10,
		[MacroOpLT] = 9, [MacroOpLE] = 9, [MacroOpGE] = 9, [MacroOpGT] = 9,
		[MacroOpEQ] = 8, [MacroOpNE] = 8,
		[MacroOpAND] = 7, [MacroOpXOR] = 6, [MacroOpOR] = 5, [MacroOpLAND] = 4, [MacroOpLOR] = 3,
		[MacroOpQOP] = 2, [MacroOpCOLON] = 2, [MacroOpCOMMA] = 1,
	};

	int os[2];//[bt|val]
	int cur_op = -1, last_token = -1;
	vec_t opstack, outstack;
	vector_init(&opstack, sizeof(int));
	vector_init(&outstack, sizeof(int) * 2);

	while(vector_size(&opstack)) {
		swallow_space();
		node_t *pnd = yylval.pnd;
		if(pnd->token == NEWLINE)
			break;

		switch(pnd->token) {
			case LP:cur_op = MacroOpLP;break;
			case RP:cur_op = MacroOpRP;break;
			case LNOT:cur_op = MacroOpLNOT;break;
			case NOT:cur_op = MacroOpNOT;break;
			case DEFINED:cur_op = MacroOpDEFINED;break;
			case MULT:cur_op = MacroOpMULT;break;
			case DIV:cur_op = MacroOpDIV;break;
			case MOD:cur_op = MacroOpMOD;break;
			case ADD:
				if(last_token == NUM) cur_op = MacroOpADD;
				else cur_op = MacroOpPLUS;
				break;
			case SUB:
				if(last_token == NUM) cur_op = MacroOpSUB;
				else cur_op = MacroOpMINUS;
				break;
			case LSHIFT:cur_op = MacroOpLSHIFT;break;
			case RSHIFT:cur_op = MacroOpRSHIFT;break;
			case LT:cur_op = MacroOpLT;break;
			case LE:cur_op = MacroOpLE;break;
			case GE:cur_op = MacroOpGE;break;
			case GT:cur_op = MacroOpGT;break;
			case EQ:cur_op = MacroOpEQ;break;
			case NE:cur_op = MacroOpNE;break;
			case AND:cur_op = MacroOpAND;break;
			case XOR:cur_op = MacroOpXOR;break;
			case OR:cur_op = MacroOpOR;break;
			case LAND:cur_op = MacroOpLAND;break;
			case LOR:cur_op = MacroOpLOR;break;
			case QOP:cur_op = MacroOpQOP;break;
			case COLON:cur_op = MacroOpCOLON;break;
			case COMMA:cur_op = MacroOpCOMMA;break;
			case NUM:
				if(pnd->cv.t == SpecTypeInt32){
					os[0] = pnd->cv.i;
					os[1] = 0;
					vector_push(&outstack, os);
				}else{
					//FIXME:report error
					assert(0);
				}
				break;
			default:assert(0);
		}

		last_token = pnd->token;

#define macro_unary_op(_op) do{\
	op1 = vector_top(&outstack);\
	if(!op1) assert(0);\
	else op1[0] = _op op1[0];\
}while(0)

#define macro_binocular_op(_op) do{\
	op2 = vector_pop(&outstack);\
	op1 = vector_top(&outstack);\
	if(!op1 || !op2) assert(0);\
	else op1[0] = op1[0] _op op2[0];\
}while(0)
		//calculation
		int *top = NULL;
		while((top = vector_top(&opstack)) != NULL
			&& priority[cur_op] <= priority[top[0]]) {
			int *op1, *op2;
			vector_pop(&opstack);
			switch(top[0]){
				//calculate result
				case MacroOpLP:
					if(cur_op == MacroOpRP)
						goto exit_while_loop;
				case MacroOpRP:
					/*FIXME:report error*/
					assert(0);
					break;
				case MacroOpLNOT:macro_unary_op(!);break;
				case MacroOpNOT:macro_unary_op(~);break;
				case MacroOpDEFINED:assert(0);
				case MacroOpPLUS:macro_unary_op(+);break;
				case MacroOpMINUS:macro_unary_op(-);break;
				case MacroOpMULT:macro_binocular_op(*);break;
				case MacroOpDIV:
					op2 = vector_pop(&outstack);
					op1 = vector_top(&outstack);
					if(!op1 || !op2) assert(0);
					else if(!op2[0]) assert(0);
					else op1[0] = op1[0] / op2[0];
					break;
				case MacroOpMOD:
					op2 = vector_pop(&outstack);
					op1 = vector_top(&outstack);
					if(!op1 || !op2) assert(0);
					else if(!op2[0]) assert(0);
					else op1[0] = op1[0] % op2[0];
					break;
				case MacroOpLSHIFT:macro_binocular_op(<<);break;
				case MacroOpRSHIFT:macro_binocular_op(>>);break;
				case MacroOpLT:macro_binocular_op(<);break;
				case MacroOpLE:macro_binocular_op(<=);break;
				case MacroOpGE:macro_binocular_op(>=);break;
				case MacroOpGT:macro_binocular_op(>);break;
				case MacroOpEQ:macro_binocular_op(==);break;
				case MacroOpNE:macro_binocular_op(!=);break;
				case MacroOpAND:macro_binocular_op(&);break;
				case MacroOpXOR:macro_binocular_op(^);break;
				case MacroOpOR:macro_binocular_op(|);break;
				case MacroOpLAND:macro_binocular_op(&&);break;
				case MacroOpLOR:macro_binocular_op(||);break;
				case MacroOpCOMMA:
					op2 = vector_pop(&outstack);
					op1 = vector_top(&outstack);
					if(!op1 || !op2) assert(0);
					else op1[0] = op2[0];
					break;
				default:assert(0);
			}
		}
		vector_push(&opstack, &cur_op);
		exit_while_loop:;
	}
	vector_free(&opstack);
	vector_free(&outstack);
	assert(vector_size(&outstack) == 1);
	return ((int*)vector_top(&outstack))[0];
}

int match_macro() {
	//FIXME:handle error state
	static int mmt[11][MacroTokenSize] = {
		     /*ID LP RP , ... id.## #  \n ' 'other EOF*/
		[0] = { 1,10,10,10,10,10,10,10,10, 0,10, 10},
		[1] = { 8, 2, 8, 8, 8, 8, 8, 8, 8, 1, 8,  9},
		[2] = { 3,10, 5,10, 4,10,10,10,10, 2,10, 10},
		[3] = {10,10, 5, 2, 4,10,10,10,10, 3,10, 10},
		[4] = {10,10, 5,10,10,10,10,10,10, 4,10, 10},
		[5] = { 8, 8, 8, 8, 8, 8, 8, 6, 8, 5, 8,  9},
		[6] = { 8,10,10,10,10,10,10,10,10, 6,10, 10},
		[7] = { 8, 8, 8, 8, 8, 8,10,10,10, 7, 8,  8},
		[8] = { 8, 8, 8, 8, 8, 8, 7, 6, 9, 8, 8,  9},
		[9] = {10,10,10,10,10,10,10,10,10, 9,10, 10},//acc
		[10]= {10,10,10,10,10,10,10,10,10,10,10, 10},//err
	};
	//register .. or args... in state 4
	//register id in state 5
	macro_t *ma = malloc(sizeof(macro_t));
	size_t argc = 0, mtlen = 0;
	int cur_state = 0, last_state = 0, lexval = 0, last_mtt = -1;
	node_t *lastnd = NULL;
	macro_token_t *mt = NULL;
	macro_arg_t *argv = NULL;
	while(cur_state != 9 && cur_state != 10) {
		int tokval = 0;
		lexval = swallow_space();
		switch(lexval) {
			case ID:        tokval = MacroID;        break;
			case LP:        tokval = MacroLP;        break;
			case RP:        tokval = MacroRP;        break;
			case COMMA:     tokval = MacroCOMMA;     break;
			case ELLIPSIS:  tokval = MacroELLIPSIS;  break;
			case CONCAT:    tokval = MacroCONCAT;    break;
			case STRINGIFY: tokval = MacroSTRINGIFY; break;
			case NEWLINE:   tokval = MacroNEWLINE;   break;
			case SPACE:     tokval = MacroSPACE;     break;
			case 0://EOF
				tokval = MacroEOF;
				break;
			default:        tokval = MacroOther;     break;
		}

		cur_state = mmt[cur_state][tokval];
		logd2("switch state: %d --> %d\n", last_state, cur_state);
		logd2("triggered by %d, '%s'\n", tokval, lexval?yytext:"EOF");

		int index = 0, mtt = 0, cat_index = 0;
		switch(cur_state) {
		case 1:
			ma->id = yylval.pnd->cv.id;
			argv = get_memory_pointer();
			break;
		case 2:
			if(last_state == 3) {
				//ID
				argv[argc].token = MacroID;
				argv[argc].id = lastnd->cv.id;
				argc ++;
			}
			break;
		case 4:
			if(last_state == 2) {
				//...
				argv[argc].token = MacroELLIPSIS;
				argv[argc].id = NULL;
				argc ++;
			}else if(last_state == 3){
				//args...
				argv[argc].token = MacroIDELLIPSIS;
				argv[argc].id = lastnd->cv.id;
				argc ++;
			}else{
				logw("check here.\n");
			}
			break;
		case 5:
			ma->bt = MacroArgs;
			if(last_state == 3) {
				//ID
				argv[argc].token = MacroID;
				argv[argc].id = lastnd->cv.id;
				argc ++;
			}
			argv = require_memory(sizeof(macro_arg_t) * argc);
			if(check_duparg_in_macro(argv, argc))
				cur_state = 10;//err
			else
				mt = get_memory_pointer();
			break;
		case 6:
			lexval = swallow_space();
			if(lexval != ID) {
				//err
				logd("lexval=%d, should be ID=%d\n", lexval, ID);
				cur_state = 10;
			}else{
				char *cur_id = yylval.pnd->cv.id;
				int index = find_arg_in_macro(argv, argc, cur_id);
				if(index == -1) {
					//err
					cur_state = 10;
					logd("fail to find arg '%s'\n", cur_id);
				}else{
					mt[mtlen].mtt = MacroTokenStringify;
					mt[mtlen].i = index;
					mt[mtlen].pnd = yylval.pnd;
					last_mtt = MacroTokenStringify;
					mtlen ++;
					cur_state = 8;
				}
			}
			break;
		case 7:
			mtt = 0;
			if(last_mtt == MacroTokenConcatTJ
			|| last_mtt == MacroTokenConcatIJ)
				cat_index = mtlen ++;
			else
				cat_index = mtlen - 1;
			if(lastnd->token == ID && (index = find_arg_in_macro(argv, argc, lastnd->cv.id)) != -1){
				//this is arg
				mtt = mtt | 0x2;
				mt[cat_index].i = index;
			}else{
				//common token
				mt[mtlen].mtt = MacroTokenCommon;
				mt[mtlen].pnd = lastnd;
				mtlen ++;
			}

			do{
				lexval = next_token();
			}while(lexval == SPACE || lexval == CONCAT);
			if(yylval.pnd->token == ID && (index = find_arg_in_macro(argv, argc, yylval.pnd->cv.id)) != -1){
				//this is arg
				mtt = mtt | 0x1;
				mt[cat_index].j = index;
			}else{
				mt[mtlen].mtt = MacroTokenCommon;
				mt[mtlen].pnd = yylval.pnd;
				mtlen ++;
			}
			mt[cat_index].mtt = mtt;
			last_mtt = mtt;
			cur_state = 8;
			break;
		case 8:
			//store all token
			if(last_state == 1){
				ma->bt = MacroNormal;
				require_memory(0);
				mt = get_memory_pointer();
				mt[mtlen].mtt = MacroTokenCommon;
				mt[mtlen].pnd = yylval.pnd;
				last_mtt = MacroTokenCommon;
				mtlen ++;
			}else if(last_state == 5 || last_state == 8){
				//store
				int index = 0;
				if(yylval.pnd->token == ID
				&& (index = find_arg_in_macro(argv, argc, yylval.pnd->cv.id)) != -1){
					mt[mtlen].mtt = MacroTokenArg;
					mt[mtlen].i = index;
					mt[mtlen].pnd = yylval.pnd;
					last_mtt = MacroTokenArg;
					mtlen ++;
				}else{
					mt[mtlen].mtt = MacroTokenCommon;
					mt[mtlen].pnd = yylval.pnd;
					last_mtt = MacroTokenCommon;
					mtlen ++;
				}
			}else if(last_state == 6){//do nothing
			}else if(last_state == 7){//do nothing
			}
			break;
		case 9:
			mt = require_memory(mtlen * sizeof(macro_token_t));
			//accept
			break;
		}

		last_state = cur_state;
		lastnd = yylval.pnd;
	}
	if(!bpool_state_close()) require_memory(0);

	if(cur_state == 10) {
		ma->bt = MacroBad;
		//TODO:report error reason
	}

	if(lexval == NEWLINE) lexval = swallow_blank_and_newline();

	ma->argc = argc;
	ma->argv = argv;
	ma->mtlen = mtlen;
	ma->mt = mt;
	hash_delete(&macro_buffer, (void*)ma->id, strlen(ma->id));
	hash_push(&macro_buffer, (void*)ma->id, strlen(ma->id), ma);

	return lexval;
}

/*temporary debugging function*/
char *macro_format(macro_t *macro) {
	if(!macro) return NULL;
	//format arg
	char *token_format(node_t *);
	char *buf = get_memory_pointer();
	sprintf(buf, "#define %s(", macro->id);
	for(int i = 0; i < macro->argc; i++) {
		if(macro->argv[i].token == MacroID)
			sprintf(buf + strlen(buf), "%s", macro->argv[i].id);
		else if(macro->argv[i].token == MacroELLIPSIS) {
			sprintf(buf + strlen(buf), "...");
		}else if(macro->argv[i].token == MacroIDELLIPSIS){
			sprintf(buf + strlen(buf), "%s...", macro->argv[i].id);
		}

		if(i != macro->argc - 1)
			sprintf(buf + strlen(buf), ", ");
	}
	sprintf(buf + strlen(buf), ") ");
#ifdef __DEBUG_LEVEL_2__
	for(int i = 0; i < macro->mtlen; i++) {
		char *ss[] = {"TT", "TJ", "IT", "IJ", "", "s.", "@"};
		printf("%s", ss[macro->mt[i].mtt]);
		if(macro->mt[i].mtt == MacroTokenCommon)
			printf("%s ", token_format(macro->mt[i].pnd));
		else
			printf(" ");
	}
	printf("\n");
#endif
	for(int i = 0; i < macro->mtlen; i++) {
		//logw("i:%d, mtt:%d\n", i, macro->mt[i].mtt);
		//logw("%p\n", &macro->mt[i].mtt);
		if(macro->mt[i].mtt == MacroTokenArg) {
			sprintf(buf + strlen(buf), "@%d:%s ", macro->mt[i].i, token_format(macro->mt[i].pnd));
		}else if(macro->mt[i].mtt == MacroTokenStringify){
			sprintf(buf + strlen(buf), "#%d:%s ", macro->mt[i].i, token_format(macro->mt[i].pnd));
		}else if(macro->mt[i].mtt == MacroTokenConcatTT){
			if(i + 2 >= macro->mtlen || macro->mt[i + 2].mtt >= 4){
				sprintf(buf + strlen(buf), "%s ## %s ", token_format(macro->mt[i + 1].pnd), token_format(macro->mt[i + 2].pnd));
				i += 2;
			}else{
				sprintf(buf + strlen(buf), "%s ## ", token_format(macro->mt[i + 1].pnd));
				i ++;
			}
		}else if(macro->mt[i].mtt == MacroTokenConcatTJ){
			if(i + 2 >= macro->mtlen || macro->mt[i + 2].mtt >= 4){
				sprintf(buf + strlen(buf), "%s ## @%d:%s ",
					token_format(macro->mt[i + 1].pnd),
					macro->mt[i].j,
					macro->argv[macro->mt[i].j].id);
				i ++;
			}else{
				sprintf(buf + strlen(buf), "%s ## ",
					token_format(macro->mt[i + 1].pnd));
				i ++;
			}
		}else if(macro->mt[i].mtt == MacroTokenConcatIT){
			if(i + 1 >= macro->mtlen || macro->mt[i + 1].mtt >= 4){
				sprintf(buf + strlen(buf), "@%d:%s ## %s ",
					macro->mt[i].i, macro->argv[macro->mt[i].i].id,
					token_format(macro->mt[i + 1].pnd));
				i ++;
			}else{
				sprintf(buf + strlen(buf), "@%d:%s ## ",
					macro->mt[i].i, macro->argv[macro->mt[i].i].id);
			}
		}else if(macro->mt[i].mtt == MacroTokenConcatIJ){
			if(i + 1 >= macro->mtlen || macro->mt[i + 1].mtt >= 4){
				sprintf(buf + strlen(buf), "@%d:%s ## @%d:%s ",
					macro->mt[i].i, macro->argv[macro->mt[i].i].id,
					macro->mt[i].j, macro->argv[macro->mt[i].j].id);
			}else{
				sprintf(buf + strlen(buf), "@%d:%s ## ",
					macro->mt[i].i, macro->argv[macro->mt[i].i].id);
			}
		}else if(macro->mt[i].mtt == MacroTokenCommon){
			sprintf(buf + strlen(buf), "%s ", token_format(macro->mt[i].pnd));
		}else{
			logw("check it! mtt=%d\n", macro->mt[i].mtt);
		}
	}
	buf = require_memory(strlen(buf) + 1);
	return buf;
}

int yylex() {
	int lexval = swallow_blank_and_newline();
	switch(lexval) {
	case MACRO_DEFINE:
		lexval = match_macro();
		break;
	case ID:
		if(find_macro_by_id(yylval.pnd->cv.id)){
			//TODO
		}
		break;
	case MACRO_IF:
		if(match_const_macro_exp()) {
		}
		break;
	case VA_ARGS:
		yylval.pnd = new_node();
		yylval.pnd->token = ID;
		yylval.pnd->lineno = yylineno;
		yylval.pnd->column = yycolumn;
		yylval.pnd->cv.id = "__VA_ARGS__";
		break;
	default:
		break;
	}
	return lexval;
}

void tokenize_from_string(const char *string) {
	void *yy_scan_string(const char *);
	void yy_switch_to_buffer(void *);
	void yylex_destroy();
	void *buffer_state = yy_scan_string(string);
	yy_switch_to_buffer(buffer_state);
	while(yylex() > 0);
	yylex_destroy();
}

int init_macro() {
	hash_init(&macro_buffer);
#ifdef __DEBUG__
	UNIT_TEST_START;
	
	struct {
		char *sample, *ans;
	}test_macro_string[] = {
		{"#define macro a e + - extern int * /",
		 "#define macro() a e ADD SUB extern INT MULT DIV "},
		{"#define macro a b c \\\n d e\n",
		 "#define macro() a b c d e "},
		{"#define macro() a b c \\\n d e\n",
		 "#define macro() a b c d e "},
		{"#define macro() a b c \\/\n d e\n",
		 "#define macro() a b c DIV "},
		{"#define macro(aa) aa vv dd \\/\n d e\n",
		 "#define macro(aa) @0:aa vv dd DIV "},
		{"#define macro(aa) a vv dd \\/\n d e\n",
		 "#define macro(aa) a vv dd DIV "},
		{"#define macro(aa,vv,dd) aa vv dd \\/\n d e\n",
		 "#define macro(aa, vv, dd) @0:aa @1:vv @2:dd DIV "},
		{"#define macro(a,b,c) # a vv dd \\/",
		 "#define macro(a, b, c) #0:a vv dd DIV "},
		{"#define macro(a,b,c) # a",
		 "#define macro(a, b, c) #0:a "},
		{"#define macro(a,b,c) # a b ## c",
		 "#define macro(a, b, c) #0:a @1:b ## @2:c "},
		{"#define macro(a,b) a##b",
		 "#define macro(a, b) @0:a ## @1:b "},
		{"#define macro(a,b,c)  d## vv dd ",
		 "#define macro(a, b, c) d ## vv dd "},
		{"#define macro(a,b,c)  a## vv dd ",
		 "#define macro(a, b, c) @0:a ## vv dd "},
		{"#define macro(a,b,c)  vv## c dd ",
		 "#define macro(a, b, c) vv ## @2:c dd "},
		{"#define macro(a,b,c)  a## c dd ",
		 "#define macro(a, b, c) @0:a ## @2:c dd "},
		{"#define macro(a,b,c)  vv## vv##vv dd ",
		 "#define macro(a, b, c) vv ## vv ## vv dd "},
		{"#define macro(a,b,c)  vv## vv##a dd ",
		 "#define macro(a, b, c) vv ## vv ## @0:a dd "},
		{"#define macro(a,b,c)  vv## a##vv dd ",
		 "#define macro(a, b, c) vv ## @0:a ## vv dd "},
		{"#define macro(a,b,c)  a## vv##vv dd ",
		 "#define macro(a, b, c) @0:a ## vv ## vv dd "},
		{"#define macro(a,b,c)  a## b##vv dd ",
		 "#define macro(a, b, c) @0:a ## @1:b ## vv dd "},
		{"#define macro(a,b,c)  vv ##a## b vv dd ",
		 "#define macro(a, b, c) vv ## @0:a ## @1:b vv dd "},
		{"#define macro(a,b,c)  c ##a## b vv dd ",
		 "#define macro(a, b, c) @2:c ## @0:a ## @1:b vv dd "},
		{"#define macro(a,b,c)  vv ##vv## a## vv##b##c##as##q vv dd ",
		 "#define macro(a, b, c) vv ## vv ## @0:a ## vv ## @1:b ## @2:c ## as ## q vv dd "},
		{"#define macro(a,b,c)  vv ##a## b## vv dd ",
		 "#define macro(a, b, c) vv ## @0:a ## @1:b ## vv dd "},
		{"#define macro(a,b,c)  vv #### b## vv dd ",
		 "#define macro(a, b, c) vv ## @1:b ## vv dd "},
		{"#define macro(a,b,...)  vv #### b## __VA_ARGS__ vv dd ",
		 "#define macro(a, b, ...) vv ## @1:b ## VA_ARGS vv dd "},
		{"#define macro(a,b...)  vv #### b## __VA_ARGS__ vv dd ",
		 "#define macro(a, b...) vv ## @1:b ## VA_ARGS vv dd "},
	};

	for(int i = 0; i < sizeof(test_macro_string)/sizeof(test_macro_string[0]); i++) {
		tokenize_from_string(test_macro_string[i].sample);
		macro_t *pma = hash_get(&macro_buffer, (void*)"macro", 5);
		UNIT_TEST_STR_EQUAL(macro_format(pma), test_macro_string[i].ans);
		hash_destroy_element(&macro_buffer);
	}


	UNIT_TEST_END;
#endif
	return 0;
}
