#include "front-com.h"
#include "macro.h"

#if ! defined YYSTYPE && ! defined YYSTYPE_IS_DECLARED
#define YYSTYPE_IS_DECLARED
typedef union YYSTYPE {
	node_t *pnd;
} YYSTYPE;
#endif

// preprocess code
bool is_only_preprocessor = false;

// onoff
extern int is_report_to_stdout;

// line header
extern char *yylineptr;

// function to extract a new token from current stream
int yylex(), next_token();

// format a given token
char *token_format(node_t *);

// current node
extern YYSTYPE yylval;

// length of current token
extern size_t yyleng;

// line number and column
extern int yylineno, yycolumn;

// string pointed to current token
extern char *yytext;

// store macro
static hash_table_t macro_buffer;

// return current buffer
void *yy_current_buffer();

// create a new buffer bound to a string
void *yy_scan_string(const char *);

// switch current tokenize progress to a new buffer
void yy_switch_to_buffer(void *);

// delete given buffer
void yy_delete_buffer(void *);

// destroy lex state
void yylex_destroy();

// store cond, which used for nested #if
static vec_t cond_buffer;

// function to format macro
char *macro_format(macro_t *macro);

// extract next token from both queue and text stream
int next_token_from_all();

int swallow_space() {
	int lexval = -1;
	do {
		lexval = next_token();
	} while(lexval == SPACE);
	return lexval;
}

int swallow_blank_and_newline() {
	int lexval = -1;
	do{
		lexval = next_token();
	} while(lexval == NEWLINE || lexval == SPACE);
	return lexval;
}

int swallow_space_from_all() {
	int lexval = -1;
	do {
		lexval = next_token_from_all();
	} while(lexval == SPACE);
	return lexval;
}

int swallow_blank_and_newline_from_all() {
	int lexval = -1;
	do {
		lexval = next_token_from_all();
	} while(lexval == NEWLINE || lexval == SPACE);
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


macro_t *find_macro_by_id(const char *id) {
	if(!id) return NULL;
	return hash_get(&macro_buffer, (void*)id, strlen(id));
}

static int token2macro_token[] = {
	[LP] = MacroOpLP, [RP] = MacroOpRP, [LNOT] = MacroOpLNOT,
	[NOT] = MacroOpNOT, [DEFINED] = MacroOpDEFINED,
	[MULT] = MacroOpMULT, [DIV] = MacroOpDIV, [MOD] = MacroOpMOD,
	[ADD] = MacroOpADD, [SUB] = MacroOpSUB, [LSHIFT] = MacroOpLSHIFT,
	[RSHIFT] = MacroOpRSHIFT, [LT] = MacroOpLT, [LE] = MacroOpLE,
	[GE] = MacroOpGE, [GT] = MacroOpGT, [EQ] = MacroOpEQ,
	[NE] = MacroOpNE, [AND] = MacroOpAND, [XOR] = MacroOpXOR,
	[OR] = MacroOpOR, [LAND] = MacroOpLAND, [LOR] = MacroOpLOR,
	[QOP] = MacroOpQOP, [COLON] = MacroOpCOLON, [COMMA] = MacroOpCOMMA,
	[NEWLINE] = MacroOpEOF,
};

static int priority[] = {
	[MacroOpEOF] = 0,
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

// for debugging
#ifdef __DEBUG_LEVEL_2__
static char *op_s[] = {
	[MacroOpEOF] = "EOF",
	[MacroOpLP] = "(", [MacroOpRP] = ")",
	[MacroOpLNOT] = "!", [MacroOpNOT] = "~", [MacroOpDEFINED] = "defined",
	[MacroOpPLUS] = "plus", [MacroOpMINUS] = "minus",
	[MacroOpMULT] = "*", [MacroOpDIV] = "/", [MacroOpMOD] = "%",
	[MacroOpADD] = "+", [MacroOpSUB] = "-",
	[MacroOpLSHIFT] = "<<", [MacroOpRSHIFT] = ">>",
	[MacroOpLT] = "<", [MacroOpLE] = "<=", [MacroOpGE] = ">=", [MacroOpGT] = ">",
	[MacroOpEQ] = "==", [MacroOpNE] = "!=",
	[MacroOpAND] = "&", [MacroOpXOR] = "^", [MacroOpOR] = "|", [MacroOpLAND] = "&&", [MacroOpLOR] = "||",
	[MacroOpQOP] = "?", [MacroOpCOLON] = ":", [MacroOpCOMMA] = ",",
};
#endif

int match_const_macro_exp() {
	// +, -, *, /, %, <<, >>,
	// <, >, ==
	// &, |, ~, ^, &&, ||, !
	// defined(), ','
	// warning: no floating, no zero division
	// invoke macro: #if MACRO(1, 2)

	int ret = 0, cur_num;
	int last_token = -1;
	vec_t opstack, outstack;
	vector_init(&opstack, sizeof(int));
	vector_init(&outstack, sizeof(int));

	while(1) {
		int cur_op = -1;
		swallow_space();
		node_t *pnd = yylval.pnd;
		if(pnd->token == INC) pnd->token = ADD;
		if(pnd->token == DEC) pnd->token = ADD;

		// FIXME: error report
		assert(pnd->token < sizeof(token2macro_token));
		if(pnd->token == NUM) {
			if(pnd->cv.t == SpecTypeInt32){
				cur_num = pnd->cv.i;
				logd2("push num:%d\n", cur_num);
				vector_push(&outstack, &cur_num);
			}else{
				report_error("only 32bit interger can appear in macro expression");
				// FIXME: report error
				assert(0);
			}
		}else{
			cur_op = token2macro_token[pnd->token];
			if(!cur_op)
				logw("invalid token '%s'\n", token_format(pnd));
			if(cur_op == MacroOpADD || cur_op == MacroOpSUB) {
				if(last_token == NUM || last_token == RP) {
					// do nothing
				} else {
					cur_op = (cur_op == MacroOpADD) ? MacroOpPLUS : MacroOpMINUS;
				}
			}
		}

		last_token = pnd->token;

		if(cur_op == -1) continue;

#define macro_unary_op(_op) do{ \
	op1 = vector_top(&outstack); \
	assert(op1); \
	logd2("%s %d\n", #_op, op1[0]); \
	op1[0] = _op op1[0]; \
	logd2("===>%d\n", op1[0]); \
}while(0)

#define macro_binocular_op(_op) do{ \
	op2 = vector_pop(&outstack); \
	op1 = vector_top(&outstack); \
	assert(op1 && op2); \
	logd2("%d %s %d\n", op1[0], #_op, op2[0]); \
	op1[0] = op1[0] _op op2[0]; \
	logd2("===>%d\n", op1[0]); \
	logd2("cur_size:%lu\n", vector_size(&outstack)); \
}while(0)

		//calculation
		int *top = NULL;
		logd2("cur_op:%s\n", op_s[cur_op]);
		// cur_op encounter top[0]
		// top[0] == '(', then push cur_op, quit while loop
		// cur_op == ')', then pop op_stack, enter while loop
		while((top = vector_top(&opstack)) != NULL
			&& (top[0] != MacroOpLP || cur_op == MacroOpRP)
			&& priority[cur_op] <= priority[top[0]]) {
			int *op1, *op2;
			logd2("extract op:%s\n", op_s[top[0]]);
			vector_pop(&opstack);
			switch(top[0]){
				// calculate result
				case MacroOpLP:
					logd2("encounter '(' for %s\n", op_s[cur_op]);
					if(cur_op == MacroOpRP) {
						logd2("delete pair parentheses.\n");
						goto exit_while_loop;
					}
				case MacroOpRP:
					// FIXME:report error
					assert(0);
					break;
				case MacroOpLNOT:	macro_unary_op(!);break;
				case MacroOpNOT:	macro_unary_op(~);break;
				case MacroOpDEFINED:assert(0);
				case MacroOpPLUS:	macro_unary_op(+);break;
				case MacroOpMINUS:	macro_unary_op(-);break;
				case MacroOpMULT:	macro_binocular_op(*);break;
				case MacroOpDIV:
					op2 = vector_pop(&outstack);
					op1 = vector_top(&outstack);
					assert(op1 && op2 && op2[0]);
					op1[0] = op1[0] / op2[0];
					break;
				case MacroOpMOD:
					op2 = vector_pop(&outstack);
					op1 = vector_top(&outstack);
					assert(op1 && op2 && op2[0]);
					op1[0] = op1[0] % op2[0];
					break;
				case MacroOpADD:	macro_binocular_op(+);break;
				case MacroOpSUB:	macro_binocular_op(-);break;
				case MacroOpLSHIFT:	macro_binocular_op(<<);break;
				case MacroOpRSHIFT:	macro_binocular_op(>>);break;
				case MacroOpLT:		macro_binocular_op(<);break;
				case MacroOpLE:		macro_binocular_op(<=);break;
				case MacroOpGE:		macro_binocular_op(>=);break;
				case MacroOpGT:		macro_binocular_op(>);break;
				case MacroOpEQ:		macro_binocular_op(==);break;
				case MacroOpNE:		macro_binocular_op(!=);break;
				case MacroOpAND:	macro_binocular_op(&);break;
				case MacroOpXOR:	macro_binocular_op(^);break;
				case MacroOpOR:		macro_binocular_op(|);break;
				case MacroOpLAND:	macro_binocular_op(&&);break;
				case MacroOpLOR:	macro_binocular_op(||);break;
				case MacroOpCOMMA:
					op2 = vector_pop(&outstack);
					op1 = vector_top(&outstack);
					assert(op1 && op2);
					op1[0] = op2[0];
					break;
				default:assert(0);
			}
		}
		if(cur_op == MacroOpEOF) break;
		vector_push(&opstack, &cur_op);
		logd2("push op:%s\n", op_s[cur_op]);
		exit_while_loop:;
	}
	assert(vector_size(&outstack) == 1);
	ret = ((int*)vector_top(&outstack))[0];
	vector_free(&opstack);
	vector_free(&outstack);
	return ret;
}

/*--------------------*/

int match_macro_arg(macro_t *ma) {
	int lexval = swallow_space();
	macro_arg_t *argv = &(ma->argv[ma->argc]);
	memset(argv, 0, sizeof(macro_arg_t));
	if(lexval == ID) {
		char *id = yylval.pnd->cv.id;
		lexval = swallow_space();
		ma->argc ++;
		argv->id = id;
		if(lexval == ELLIPSIS) {
			argv->token = IDELLIPSIS;
			lexval = swallow_space();
		}else{
			argv->token = ID;
			if(lexval != RP && lexval != COMMA) {
				// report syntax error
				ma->bt = MacroBad;
				report_error("expected ',' or ')' here");
				exit(0);
			}
		}
	}else if(lexval == ELLIPSIS) {
		argv->token = ELLIPSIS;
		lexval = swallow_space();
		ma->argc ++;
		if(lexval != RP) {
			// report syntax error
			report_error("expected ')' here");
			exit(0);
		}
	}else if(lexval == COMMA){
	}else if(lexval == RP){
	}else{
		// report syntax error
		report_error("expected identifier, '...', ',', ')' here");
		exit(0);
	}
	return lexval;
}

// (a, b, c)
int match_macro_args(macro_t *ma) {
	int lexval = -1;
	do {
		macro_arg_t *argv = &(ma->argv[ma->argc]);
		lexval = match_macro_arg(ma);
		if(argv->token == ELLIPSIS
		|| argv->token == IDELLIPSIS) {
			if(lexval != RP) {
				report_error("expected ')' here");
			}
			break;
		}
	} while(lexval && lexval != RP);

	return lexval;
}

void match_macro_store_token(macro_t *ma, int token) {
	macro_token_t *pmt = &(ma->mt[ma->mtlen]);
	if(token <= 0){
	}else if(token == NEWLINE) {
		// TODO: cover this branch
	}else if(token == ID) {
		char *id = yylval.pnd->cv.id;
		int index = find_arg_in_macro(ma->argv, ma->argc, id);
		if(index != -1) {
			// macro arg
			pmt[0].mtt = MacroTokenArg;
			pmt[0].p = index;
			pmt[0].raw_s = copy_string_l(yytext, yyleng);
			pmt[0].pnd = yylval.pnd;
			ma->mtlen ++;
		}else{
			// macro arg
			pmt[0].mtt = MacroTokenCommon;
			pmt[0].raw_s = copy_string_l(yytext, yyleng);
			pmt[0].pnd = yylval.pnd;
			ma->mtlen ++;
		}
	}else if(token == STRINGIFY) {
		token = swallow_space();
		if(token == ID) {
			char *id = yylval.pnd->cv.id;
			int index = find_arg_in_macro(ma->argv, ma->argc, id);
			if(index != -1) {
				pmt[0].mtt = MacroTokenStringify;
				pmt[0].p = index;
				pmt[0].raw_s = copy_string_l(yytext, yyleng);
				pmt[0].pnd = yylval.pnd;
				ma->mtlen ++;
			}else{
				// report syntax error
				report_error("'#' can only be followed by parameter");
				exit(0);
			}
		}else{
			// report error
			report_error("'#' can only be followed by parameter");
			exit(0);
		}
	}else if(token == CONCAT) {
		// TODO: cover this branch
	}else if(token == VA_ARGS) {
		// check the last arg of this macro to see if
		//    __VA_ARGS__ can be used
		if(ma->argv[ma->argc - 1].token == ELLIPSIS) {
			pmt[0].mtt = MacroTokenArg;
			pmt[0].p = ma->argc - 1;
			pmt[0].raw_s = copy_string_l(yytext, yyleng);
			pmt[0].pnd = yylval.pnd;
			ma->mtlen ++;
		}else{
			report_error("invalid '__VA_ARGS__'");
			pmt[0].mtt = MacroTokenCommon;
			pmt[0].raw_s = copy_string_l(yytext, yyleng);
			pmt[0].pnd = yylval.pnd;
			ma->mtlen ++;
		}
	}else{
		// other token
		pmt[0].mtt = MacroTokenCommon;
		pmt[0].raw_s = copy_string_l(yytext, yyleng);
		pmt[0].pnd = yylval.pnd;
		ma->mtlen ++;
	}
}

int match_macro_store_all_token(macro_t  *ma) {
	int lexval = -1;
	while(lexval && lexval != NEWLINE) {
		logd2("store all token, loop lexval:%s\n", lexval_format(lexval));
		// extract and store a token
		lexval = swallow_space();
		match_macro_store_token(ma, lexval);
		if(lexval == CONCAT) {
			int st_mtlen = ma->mtlen;
			macro_token_t *pmt = &(ma->mt[ma->mtlen]);
			memcpy(pmt, &pmt[-1], sizeof(macro_token_t));
			pmt[-1].mtt = MacroTokenConcat;
			pmt[-1].raw_s = "##";
			pmt[-1].pnd = yylval.pnd;
			ma->mtlen ++;

			do {
				lexval = swallow_space();
				logd2("store lexval:%s\n", token_format(yylval.pnd));

				if(!lexval) {
					// report syntax error
					report_error("unexpected end of file");
					exit(0);
					break;
				}else if(lexval == CONCAT) {
					continue;
				}
				// match common token
				//   won't swallow extra token
				match_macro_store_token(ma, lexval);

				/* -------------------------------- */

				// match concat
				lexval = swallow_space();
				if(!lexval){
					pmt[-1].len = ma->mtlen - st_mtlen;
					break;
				}else if(lexval == CONCAT) {
					// do nothing
				}else{
					logd2("exit token: %s\n", lexval_format(lexval));
					pmt[-1].len = ma->mtlen - st_mtlen;
					match_macro_store_token(ma, lexval);
					break;
				}
			} while(lexval && lexval != NEWLINE);
			logd2("branch-1 token: %s\n", lexval_format(lexval));
		}
	}
	logd2("exit token: %s\n", lexval_format(lexval));
	return lexval;
}

// #define macro() int a;
int match_macro() {
	logd2("match_macro called\n");
	macro_t *ma = malloc(sizeof(macro_t));
	memset(ma, 0, sizeof(macro_t));
	int lexval = swallow_space();
	if(lexval != ID) {
		report_error("expected identifier here");
		exit(0);
	}
	char *name = yylval.pnd->cv.id;
	ma->id = name;

	lexval = swallow_space();
	if(lexval == LP) {
		// match args
		ma->bt = MacroArgs;
		ma->argv = get_memory_pointer();
		match_macro_args(ma);
		ma->argv = require_memory(sizeof(macro_arg_t) * ma->argc);
	}else if(lexval == NEWLINE){
		ma->bt = MacroNil;
		lexval = swallow_blank_and_newline();
		logdw("match macro with quited token %s\n", lexval_format(lexval));
		logdw("%s\n", macro_format(ma));
		return lexval;
	}else{
		ma->bt = MacroNormal;
		if(lexval == CONCAT) {
			// report syntax error
			report_error("'##' can't appear at the line header");
			exit(0);
		}
	}

	ma->mt = get_memory_pointer();

	if(lexval != LP) {
		match_macro_store_token(ma, lexval);
	}

	lexval = match_macro_store_all_token(ma);

	if(lexval == NEWLINE) {
		lexval = swallow_blank_and_newline();
	}

	ma->mt = require_memory(sizeof(macro_token_t) * ma->mtlen);

	hash_delete(&macro_buffer, (void *)name, strlen(name));
	hash_push(&macro_buffer, (void *)name, strlen(name), ma);
	logdw("match macro with quited token %s\n", lexval_format(lexval));
	logdw("%s\n", macro_format(ma));
	return lexval;
}

int macro_format_token(macro_token_t *pmt, char *buf) {
	int ret_len = 0;
	if(pmt->mtt == MacroTokenArg) {
		sprintf(buf + strlen(buf), "@%d:%s ", pmt->p, pmt->raw_s);
		ret_len = 1;
	}else if(pmt->mtt == MacroTokenStringify){
		sprintf(buf + strlen(buf), "#%d:%s ", pmt->p, pmt->raw_s);
		ret_len = 1;
	}else if(pmt->mtt == MacroTokenCommon){
		sprintf(buf + strlen(buf), "%s ", pmt->raw_s);
		ret_len = 1;
	}else if(pmt->mtt == MacroTokenConcat){
		for(int i = 1; i <= pmt->len; i++) {
			macro_format_token(&pmt[i], buf + strlen(buf));
			if(i < pmt->len)
				sprintf(buf + strlen(buf), "## ");
		}
		ret_len = pmt->len + 1;
	}else{
		logw("check it! mtt=%d, p_l=%d, raw_s=%s\n",
				pmt->mtt, pmt->p, pmt->raw_s);
		sprintf(buf + strlen(buf), "~%s ", pmt->raw_s);
		ret_len = 1;
	}
	return ret_len;
}


// store token created by macro expansion
// yylex fetch token from this queue firstly
static queue_t *token_queue_ptr = NULL;

void tokenize_string_to_queue(const char *string) { // TODO: cover it
	// preserve old buffer
	void *old_buffer = yy_current_buffer();

	// create new buffer
	void *new_buffer = yy_scan_string(string);

	// switch to new buffer
	yy_switch_to_buffer(new_buffer);

	int lexval = -1;

	// tokenize string into token_queue
	while((lexval = next_token()) > 0) {
		// FIXME:
		logd2("push into queue: '%s'\n", yytext);
		buffered_token_t buft;
		buft.token = lexval;
		buft.pnd = yylval.pnd;
		buft.raw_s = copy_string_l(yytext, yyleng);
		queue_push(token_queue_ptr, &buft);
	}

	// restore old buffer
	yy_switch_to_buffer(old_buffer);
	// delete new created buffer
	yy_delete_buffer(new_buffer);
}

// match arg in macro expansion
//   such as A( a   b  ,  v)
//   matched: a b
//            v
// behavior: terminate at comma or right parenthesis
int macro_expansion_match_para(macro_arg_t *marg, vec_t *paralist) {
	int pair = 0, lexval = -1;
	macro_para_t mp, *pmp;
	logd2("expansion with para called\n");
	// discard blanks
	lexval = swallow_blank_and_newline_from_all();
	while(1) {
		logd2("match para: '%s'\n", lexval_format(lexval));

		if(lexval == 0) break;
		else if(lexval == NEWLINE) lexval = next_token();
		else if(lexval == LP) pair ++;
		else if(lexval == RP) pair --;

		if(pair == -1)
			break;

		if(pair == 0 && lexval == COMMA) {
			if(marg->token == ELLIPSIS
			|| marg->token == IDELLIPSIS) {
				mp.token = lexval;
				mp.pnd = yylval.pnd;
				mp.raw_s = copy_string_l(yytext, yyleng);
				vector_push(paralist, &mp);
			}else{
				pmp = vector_top(paralist);
				if(pmp && pmp->token == SPACE) {
					logd2("pop extra space\n");
					vector_pop(paralist);
				}
			}
			break;
		}

		// for ELLIPSIS and IDELLIPSIS, COMMA need to be keep
		mp.token = lexval;
		mp.pnd = yylval.pnd;
		mp.raw_s = copy_string_l(yytext, yyleng);
		vector_push(paralist, &mp);

		lexval = next_token_from_all();
	}

	logd2("para, return '%s'\n", lexval_format(lexval));

	return lexval;
}

// match and check arg
int macro_expansion_match_paralist(macro_t *ma, vec_t *paralist, vec_t *paraindex) {
	int para_n = 0, size = 0, lexval = -1;
	vector_push(paraindex, &size);

	lexval = swallow_blank_and_newline_from_all();
	if(lexval != LP) {
		report_error("expected ')' here");
		exit(0);
	}

	while(lexval) {
		logd2("paralist.%s.\n", lexval_format(lexval));
		if(ma->argv[para_n].token == ELLIPSIS
		|| ma->argv[para_n].token == IDELLIPSIS){
			// swallow all parameters
			do {
				lexval = macro_expansion_match_para(&(ma->argv[para_n]), paralist);
			} while(lexval && lexval != RP);
		}else{
			lexval = macro_expansion_match_para(&(ma->argv[para_n]), paralist);
		}

		para_n ++;
		// parameter list
		size = vector_size(paralist);
		// parameter index
		logd2("record paralist size %d\n", size);
		vector_push(paraindex, &size);

		if(para_n > ma->argc) {
			// report syntax error: too much parameter
			report_error("too more parameters given for macro '%s'", ma->id);
			exit(0);
		}

		if(lexval == RP) {
			// TODO:
			if(para_n != ma->argc) {
				if(para_n + 1 == ma->argc 
				&& (ma->argv[para_n].token == ELLIPSIS
				   || ma->argv[para_n].token == IDELLIPSIS
				   )
				) {
					// do nothing
					size = vector_size(paralist);
					vector_push(paraindex, &size);
				}else{
					logd2("para_n:%d, argc:%lu", para_n, ma->argc);
					report_error("too few parameters given for macro '%s'", ma->id);
					exit(0);
				}
			}
			break;
		}
	}
	return lexval;
}

void macro_expansion_push_token_common(macro_token_t *pmt) {
	buffered_token_t buft;
	buft.token = pmt->pnd->token;
	buft.pnd = pmt->pnd;
	buft.raw_s = pmt->raw_s;
	logd2("push into queue: '%s'\n", buft.raw_s);
	queue_push(token_queue_ptr, &buft);
}

void macro_expansion_push_token_arg(macro_token_t *pmt, macro_para_t *pmp, size_t len) {
	if(len == 0) return;

	for(int i = 0; i < len; i++) {
		logd2("push into queue: '%s'\n", pmp[i].raw_s);
		if(pmp[i].token == SPACE)
			continue;
		queue_push(token_queue_ptr, &pmp[i]);
	}
}

char *macro_expansion_stringify(macro_token_t *pmt, macro_para_t *pmp, size_t len) {

	size_t s_len = 0;
	char *new_s = get_memory_pointer();
	for(int i = 0; i < len; i++) {
		if(pmp[i].token == SPACE) {
			s_len += sprintf(new_s + s_len, " ");
		}else{
			s_len += sprintf(new_s + s_len, "%s", pmp[i].raw_s);
		}
	}
	new_s = require_memory(s_len + 1);
	return new_s;
}

// #define macro(a) #a
//   '#' can only followed by parameter
void macro_expansion_push_token_stringify(macro_token_t *pmt, macro_para_t *pmp, size_t len) {
	if(len == 0) return;

	char *new_s = macro_expansion_stringify(pmt, pmp, len);

	node_t *pnd = new_node();
	pnd->token = STRING;
	pnd->lineno = yylineno;
	pnd->column = yycolumn;
	pnd->lrv = SpecLvalue;
	pnd->dt = convert_btype_to_pointer(SpecTypeString);
	pnd->cv.str = new_s;

	buffered_token_t buft;
	buft.token = STRING;
	buft.pnd = pnd;
	buft.raw_s = sformat("\"%s\"", new_s);

	logd2("push into queue: '%s'\n", new_s);
	queue_push(token_queue_ptr, &buft);
}

int macro_expansion_push_token_concat_try_exception(macro_token_t *pmt, vec_t *paralist, vec_t *paraindex) {
	if(pmt->len == 2) {
		// exception: , ## __VA_ARGS__
		if(pmt[1].pnd->token == COMMA
		&& pmt[2].pnd->token == VA_ARGS) {
			int p = pmt[2].p; // point to paralist[p]
			int *pi = vector_ptr(paraindex);
			macro_para_t *pmp = vector_ptr(paralist);
			for(int j = pi[p]; j < pi[p + 1]; j++) {
				logd2("push into queue: '%s'\n", pmp[j].raw_s);
				queue_push(token_queue_ptr, &pmp[j]);
			}
			return true;
		}
	}
	return false;
}

// join token: []
void macro_expansion_push_token_concat(macro_token_t *pmt, vec_t *paralist, vec_t *paraindex) { // TODO: cover it

	size_t s_len = 0;
	logd2("pmt->len:%lu\n", pmt->len);

	if(macro_expansion_push_token_concat_try_exception(pmt, paralist, paraindex)) {
		return;
	}

	char *new_s = get_memory_pointer();

	for(int i = 1; i <= pmt->len; i++) {
		// join pmt[i] and pmt[i + 1]
		logd2("join %s\n", pmt[i].raw_s);
		if(pmt[i].mtt == MacroTokenCommon) {
			s_len += sprintf(new_s + s_len, "%s", pmt[i].raw_s);
		}else if(pmt[i].mtt == MacroTokenArg) {
			int p = pmt[i].p; // point to paralist[p]
			int *pi = vector_ptr(paraindex);
			macro_para_t *pmp = vector_ptr(paralist);
			// pmp[pi[p]...pi[p + 1]]
			for(int j = pi[p]; j < pi[p + 1]; j++) {
				logd2("join@%d %s\n", p, pmp[j].raw_s);
				s_len += sprintf(new_s + s_len, "%s", pmp[j].raw_s);
			}
		}else if(pmt[i].mtt == MacroTokenStringify) {
			int p = pmt[i].p; // point to paralist[p]
			int *pi = vector_ptr(paraindex);
			size_t len = pi[p + 1] - pi[p];
			macro_para_t *pmp = vector_ptr(paralist);
			char *stringify_s = macro_expansion_stringify(&pmt[i], &pmp[pi[p]], len);
			s_len += sprintf(new_s + s_len, "%s", stringify_s);
			// s_len += sprintf(new_s, pmp);
		}else{
			logw("what ? mtt=%d\n", pmt[i].mtt);
		}
	}

	new_s = require_memory(s_len + 1);
	logdw("new_s: %s\n", new_s);

	tokenize_string_to_queue(new_s);
}

void macro_expansion_push_token(macro_t *ma, vec_t *paralist, vec_t *paraindex) {
	// traverse token in ma->mt and buffer it
	//   expand macro
	int *pi = vector_ptr(paraindex);
	macro_para_t *pmp = vector_ptr(paralist);
	for(int i = 0; i < ma->mtlen; i++) {
		// process token: ma->mt[i]
		uint32_t mtt = ma->mt[i].mtt;

		macro_token_t *pmt = &(ma->mt[i]);

		if(mtt == MacroTokenCommon) {
			macro_expansion_push_token_common(pmt);
		}else if(mtt == MacroTokenArg) {
			// token[i] point to para[p]
			// para[p] ==> paralist[op...st]
			int p = ma->mt[i].p; // point to paralist[p]
			size_t len = pi[p + 1] - pi[p];
			// para_p ==> pi[p] .. pi[p + 1]
			macro_expansion_push_token_arg(pmt, &pmp[pi[p]], len);
		}else if(mtt == MacroTokenStringify) {
			// token[i] point to para[p]
			// para[p] ==> paralist[op...st]
			int p = ma->mt[i].p; // point to paralist[p]
			size_t len = pi[p + 1] - pi[p];
			// para_p ==> pi[p] .. pi[p + 1]
			macro_expansion_push_token_stringify(pmt, &pmp[pi[p]], len);
		}else if(mtt == MacroTokenConcat) {//TODO: cover it
			// TODO:
			// len = ma->mt[i].len
			// join token ma->mt[i + 1]...ma->mt[i + len + 1]
			macro_expansion_push_token_concat(pmt, paralist, paraindex);
			i = i + pmt->len;
		}else{
			logw("check it: mtt=%d\n", mtt);
		}
	}
}

// call this function when encounter macro ID
void macro_expansion(macro_t *ma) {
	vec_t paralist, paraindex;
	vector_init(&paraindex, sizeof(int));
	vector_init(&paralist, sizeof(macro_para_t));

	bool need_to_be_joined = false;
	queue_t *old_token_queue = token_queue_ptr;
	logd2("macro_expansion called\n");

	// match paralist
	if(ma->bt == MacroArgs) {
		macro_expansion_match_paralist(ma, &paralist, &paraindex);
#ifdef __DEBUG_LEVEL_2__
		logd2("@%d:structure of macro arguments\n", __LINE__);
		logd2("size of paraindex:%lu\n", vector_size(&paraindex));
		logd2("each value:");
		for(int i = 0; i < vector_size(&paraindex); i++) {
			int *p = vector_ptr(&paraindex);
			fprintf(stderr, "%d, ", p[i]);
		}
		fprintf(stderr, "\n");

		for(int i = 0; i < vector_size(&paraindex) - 1; i++) {
			int *p = vector_ptr(&paraindex);
			logd2("arg[%d]: ", i);
			for(int j = p[i]; j < p[i + 1]; j ++) {
				buffered_token_t *pbuft = vector_ptr(&paralist);
				fprintf(stderr, "%s ", token_format(pbuft[j].pnd));
			}
			fprintf(stderr, "\n");
		}
#endif
	}
	
	if(queue_size(token_queue_ptr) != 0) {
		// nested macro expansion
		logdw("nested macro, switch token_queue_ptr\n");
		token_queue_ptr = malloc(sizeof(queue_t));
		queue_init(token_queue_ptr, sizeof(buffered_token_t));
		need_to_be_joined = true;
	}

	// push token into queue
	macro_expansion_push_token(ma, &paralist, &paraindex);

	if(need_to_be_joined) {
		// join two queue
		logdw("join two queue\n");
		queue_cat(token_queue_ptr, old_token_queue);
		free(old_token_queue);
	}

	vector_free(&paralist);
	vector_free(&paraindex);
}


int macro_format_arg(macro_arg_t *pma, char *buf) {
	if(pma->token == ID)
		sprintf(buf, "%s", pma->id);
	else if(pma->token == ELLIPSIS) {
		sprintf(buf, "...");
	}else if(pma->token == IDELLIPSIS){
		sprintf(buf, "%s...", pma->id);
	}else{
		logw("check it! ma.token=%d\n", pma->token);
	}
	return 0;
}

char *macro_format(macro_t *macro) {
	if(!macro) return NULL;
	// format arg
	char *buf = get_memory_pointer();
	if(macro->bt == MacroArgs) {
		sprintf(buf, "#define %s(", macro->id);
		for(int i = 0; i < macro->argc; i++) {
			macro_format_arg(&(macro->argv[i]), buf + strlen(buf));

			if(i != macro->argc - 1)
				sprintf(buf + strlen(buf), ", ");
		}
		sprintf(buf + strlen(buf), ") ");
	}else{
		sprintf(buf, "#define %s ", macro->id);
		assert(macro->argc == 0); // number of parameters
	}

	// format token stream
	if(macro->bt != MacroNil) {
		int exlen = 0;
		for(int i = 0; i < macro->mtlen; i += exlen) {
			// FIXME: MacroTokenConcat
			exlen = macro_format_token(&(macro->mt[i]), buf + strlen(buf));
		}
	}
	buf = require_memory(strlen(buf) + 1);
	return buf;
}

int skip_branch() {
	int lexval = -1;
	do {
		lexval = swallow_blank_and_newline();
	}while(lexval > 0
		&& lexval != MACRO_ELIF
		&& lexval != MACRO_ELSE
		&& lexval != MACRO_ENDIF);
	return lexval;
}

int preprocessor_ifdef() {
	int lexval = swallow_space();
	if(lexval != ID) {
		report_error("expected identifer here");
		// default: false
		lexval = skip_branch();
	}else{
		char *id = yylval.pnd->cv.id;
		logd2("ifdef %s\n", id);
		if(find_macro_by_id(id)) {
			int cond = 1;
			vector_push(&cond_buffer, &cond);
			lexval = swallow_blank_and_newline();
		}else{
			logd2("ifdef failed: %s\n", id);
			lexval = skip_branch();
		}
	}
	logd2("ifdef return token %s\n", lexval_format(lexval));
	return lexval;
}

int preprocessor_ifndef() {
	int lexval = swallow_space();
	if(lexval != ID) {
		report_error("expected identifer here");
		// default: false
		lexval = skip_branch();
	}else{
		char *id = yylval.pnd->cv.id;
		logd2("ifndef %s\n", id);
		if(!find_macro_by_id(id)) {
			int cond = 1;
			vector_push(&cond_buffer, &cond);
			lexval = swallow_blank_and_newline();
		}else{
			logd2("ifndef failed: %s\n", id);
			lexval = skip_branch();
		}
	}
	logd2("ifndef return token %s\n", lexval_format(lexval));
	return lexval;
}

int preprocessor_if() {
	int lexval = -1;
	int cond = match_const_macro_exp();
	vector_push(&cond_buffer, &cond);
	if(cond) {
		// do nothing
		lexval = swallow_blank_and_newline();
	}else{
		lexval = skip_branch();
	}
	return lexval;
}

int preprocessor_elif() {
	int lexval = -1;
	int cond = *(bool*)vector_top(&cond_buffer);
	if(cond) {
		// skip this branch
		lexval = skip_branch();
	}else if((cond = match_const_macro_exp())){
		// traverse this branch
		lexval = swallow_blank_and_newline();
		vector_push(&cond_buffer, &cond);
	}else{
		// skip
		lexval = skip_branch();
	}
	return lexval;
}

int preprocessor_else() {
	int lexval = -1;
	int cond = *(bool *)vector_top(&cond_buffer);
	if(cond) {
		// skip this branch
		do{
			lexval = swallow_blank_and_newline();
		}while(lexval > 0
			&& lexval != MACRO_ELSE
			&& lexval != MACRO_ENDIF);
	}else{
		// traverse this branch
		lexval = swallow_blank_and_newline();
	}
	return lexval;
}

int preprocessor_endif() {
	int lexval = -1;
	vector_pop(&cond_buffer);
	lexval = swallow_blank_and_newline();
	return lexval;
}

int preprocessor_va_args() {
	yylval.pnd = new_node();
	yylval.pnd->token = ID;
	yylval.pnd->lineno = yylineno;
	yylval.pnd->column = yycolumn;
	yylval.pnd->cv.id = "__VA_ARGS__";
	return 0;
}

int next_token_from_all() {
	buffered_token_t *pbuft = queue_pop(token_queue_ptr);
	if(pbuft == NULL) {
		logd2("pbuft is null\n");
		return next_token();
	}else{
		logd2("token from queue '%s'\n", pbuft->raw_s);
		yytext = pbuft->raw_s;
		yyleng = strlen(pbuft->raw_s);
		yylval.pnd = pbuft->pnd;
		return pbuft->token;
	}
}

int preprocessor_macro_expansion() {
	macro_t *ma = find_macro_by_id(yylval.pnd->cv.id);
	if(ma){
		logdw("expand macro: %s\n", macro_format(ma));
		macro_expansion(ma);
		return next_token_from_all();
	}else{
		return ID;
	}
}

// execute prepared directives, and return next token if necessary
int yy_judge(int lexval) {
	logd2("token to judge: %s\n", lexval_format(lexval));
	switch(lexval) {
	case ID:lexval = preprocessor_macro_expansion();  break;
	case SPACE:       lexval = next_token_from_all(); break;
	case NEWLINE:     lexval = next_token_from_all(); break;
	case MACRO_DEFINE:lexval = match_macro();         break;
	case MACRO_IFDEF: lexval = preprocessor_ifdef();  break;
	case MACRO_IFNDEF:lexval = preprocessor_ifndef(); break;
	case MACRO_IF:	  lexval = preprocessor_if();	  break;
	case MACRO_ELIF:  lexval = preprocessor_elif();	  break;
	case MACRO_ELSE:  lexval = preprocessor_else();	  break;
	case MACRO_ENDIF: lexval = preprocessor_endif();  break;
	case VA_ARGS:	  lexval = preprocessor_va_args();break;
	default:break;
	}
	logd2("token has judged: %s\n", lexval_format(lexval));
	return lexval;
}

int yy_need_rejudge(int lexval) {
	int rejudge = true;
	logd2("token to rejudge: %s\n", lexval_format(lexval));
	switch(lexval) {
		case ID:
			if(find_macro_by_id(yylval.pnd->cv.id))
				rejudge = true;
			else
				rejudge = false;
			break;
		case SPACE:       rejudge = true;break;
		case NEWLINE:     rejudge = true;break;
		case MACRO:       rejudge = true;break;
		case MACRO_DEFINE:rejudge = true;break;
		case MACRO_IFDEF: rejudge = true;break;
		case MACRO_IFNDEF:rejudge = true;break;
		case MACRO_IF:	  rejudge = true;break;
		case MACRO_ELIF:  rejudge = true;break;
		case MACRO_ELSE:  rejudge = true;break;
		case MACRO_ENDIF: rejudge = true;break;
		case VA_ARGS:	  rejudge = true;break;
		default:          rejudge = false;break;
	}
	logd2("token has rejudged: %s\n", lexval_format(lexval));
	return rejudge;
}

int yylex() {
	int lexval = next_token_from_all();
	do {
		lexval = yy_judge(lexval);
	} while(yy_need_rejudge(lexval));

	logd2("return token:'%s', (%s)\n", token_format(yylval.pnd), lexval_format(lexval));
	return lexval;
}

void preprocessor() {
	while(yylex() > 0) {
		printf("%s ", yytext);
	}
}

void tokenize_from_string(const char *string) {
	// reset column
	yycolumn = 1;

	// create buffer
	void *buffer_state = yy_scan_string(string);

	// switch to new buffer
	yy_switch_to_buffer(buffer_state);

	// tokenize string
	while(yylex() > 0);

	// destroy this scanner
	yylex_destroy();
}

int init_macro() {
	hash_init(&macro_buffer);
	vector_init(&cond_buffer, sizeof(bool));
	token_queue_ptr = malloc(sizeof(queue_t));
	queue_init(token_queue_ptr, sizeof(buffered_token_t));

#ifdef __DEBUG__
	UNIT_TEST_START;

	is_report_to_stdout = false;
	
	struct {
		char *sample, *ans;
	}test_macro_scan_string[] = {
		{"#define macro",
		 "#define macro "},
		{"#define macro()",
		 "#define macro() "},
		{"#define macro() ",
		 "#define macro() "},
		{"#define macro(a) ",
		 "#define macro(a) "},
		{"#define macro(a) \n",
		 "#define macro(a) "},
		{"#define macro(a, b) ",
		 "#define macro(a, b) "},
		{"#define macro a e + - extern int * /",
		 "#define macro a e + - extern int * / "},
		{"#define macro a b c \\\n d e\n",
		 "#define macro a b c d e "},
		{"#define macro() a b c \\\n d e\n",
		 "#define macro() a b c d e "},
		{"#define macro() a b c \\/\n d e\n",
		 "#define macro() a b c / "},
		{"#define macro(aa) aa vv dd \\/\n d e\n",
		 "#define macro(aa) @0:aa vv dd / "},
		{"#define macro(aa) a vv dd \\/\n d e\n",
		 "#define macro(aa) a vv dd / "},
		{"#define macro(aa,vv,dd) aa vv dd \\/\n d e\n",
		 "#define macro(aa, vv, dd) @0:aa @1:vv @2:dd / "},
		{"#define macro(a,b,c) # a vv dd \\/",
		 "#define macro(a, b, c) #0:a vv dd / "},
		{"#define macro(a,b,c) # a",
		 "#define macro(a, b, c) #0:a "},
		{"#define macro(a,b,c) # a b ## c",
		 "#define macro(a, b, c) #0:a @1:b ## @2:c "},
		{"#define macro(a,b) c##d",
		 "#define macro(a, b) c ## d "},
		{"#define macro(a,b) c##d##e",
		 "#define macro(a, b) c ## d ## e "},
		{"#define macro(a,b) c##d####e",
		 "#define macro(a, b) c ## d ## e "},
		{"#define macro(a,b) c##d## #a",
		 "#define macro(a, b) c ## d ## #0:a "},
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
		 "#define macro(a, b, ...) vv ## @1:b ## @2:__VA_ARGS__ vv dd "},
		{"#define macro(a,b...)  vv #### b## __VA_ARGS__ vv dd ",
		 "#define macro(a, b...) vv ## @1:b ## __VA_ARGS__ vv dd "},
		{"#define macro(a)  vv ## vv ## dd ## cc ",
		 "#define macro(a) vv ## vv ## dd ## cc "},
	};

	for(int i = 0; i < sizeof(test_macro_scan_string)/sizeof(test_macro_scan_string[0]); i++) {
		// logdw("#%d: %s\n", i, test_macro_scan_string[i].ans);
		tokenize_from_string(test_macro_scan_string[i].sample);
		macro_t *pma = hash_get(&macro_buffer, (void*)"macro", 5);
		UNIT_TEST_STR_EQUAL(macro_format(pma), test_macro_scan_string[i].ans);
		hash_destroy_element(&macro_buffer);
	}

	struct {
		char *sample;
		int a[64];
	}test_macro_expansion_string[] = {
		{"#define macro(a) a \n"
			"macro( 1 2 ( 3 4 ) );",
			{NUM, NUM, LP, NUM, NUM, RP, SEMI}},
		{"#define macro b \n"
			"macro( 1 2 ( 34 56 ) );",
			{ID, LP, NUM, NUM, LP, NUM, NUM, RP, RP, SEMI}},
		{"#define macro(a...) a\n"
			"macro( 1 2 , (a));",
			{NUM, NUM, COMMA, LP, ID, RP, SEMI}},
		{"#define macro(a, b) a, b\n"
			"macro(, (a));",
			{COMMA, LP, ID, RP, SEMI}},
		{"#define macro(a) d a b c\n"
			"macro( 2 (a));",
			{ID, NUM, LP, ID, RP, ID, ID, SEMI}},
		{"#define macro(a) #a\n"
			"macro( 2 (a));",
			{STRING, SEMI}},
		{"#define macro(a) a##b\n"
			"macro( 2 (a));",
			{NUM, LP, ID, RP, ID, SEMI}},
		{"#define macro a##1##c##d##e\n"
			"macro;",
			{ID, SEMI}},
		{"#define macro(a) a##1##c##d##e\n"
			"macro( 2 3 );",
			{NUM, NUM, NUM, SEMI}},
		{"#define macro(a) #a\n"
			"macro( 2 (a));",
			{STRING, SEMI}},
		{"#define macro(a) int a = 1\n"
			"macro(a);",
			{TYPE, ID, ASSIGNOP, NUM, SEMI}},
		{"#define macro int a = 1\n"
			"macro();",
			{TYPE, ID, ASSIGNOP, NUM, LP, RP, SEMI}},
		{"#define macro(a, ...) int a = 1\n"
			"macro(1, 2);",
			{TYPE, NUM, ASSIGNOP, NUM, SEMI}},
		{"#define macro(a, ...) int a = 1\n"
			"macro(1, 2, 3);",
			{TYPE, NUM, ASSIGNOP, NUM, SEMI}},
		{"#define macro(a, ...) int a = 1\n"
			"macro(1, 2, 3, 4);",
			{TYPE, NUM, ASSIGNOP, NUM, SEMI}},
		{"#define macro_nested(a) int a = 1\n"
			"#define macro(a) macro##a(4+3)\n"
			"macro(_nested);",
			{TYPE, NUM, ADD, NUM, ASSIGNOP, NUM, SEMI}},
		{"#define macro_nested(a, b) a = b\n"
			"#define macro(a...) macro##a(4(,),3)\n"
			"macro( _nested(, _nested) , macro_nested);",
			{ASSIGNOP, ID, COMMA, NUM, LP, COMMA, RP, ASSIGNOP, NUM, SEMI}},
		{"#define macro(a, ...) int a = __VA_ARGS__\n"
			"macro(1, 2, 3, 4);",
			{TYPE, NUM, ASSIGNOP, NUM, COMMA, NUM, COMMA, NUM, SEMI}},
	};

	for(int i = 0; i < sizeof(test_macro_expansion_string)/sizeof(test_macro_expansion_string[0]); i++) {
		yycolumn = 1;
		char *string = test_macro_expansion_string[i].sample;
		yylineptr = string;
		void *buffer_state = yy_scan_string(string);
		yy_switch_to_buffer(buffer_state);
		for(int j = 0; j < 64; j++) {
			int lexval = yylex();
			UNIT_TEST_ASSERT(lexval == test_macro_expansion_string[i].a[j], "fail at #%d:%d, %s <> %s\n", i, j,
					lexval_format(lexval),
					lexval_format(test_macro_expansion_string[i].a[j]));
		}
		yylex_destroy();
		hash_destroy_element(&macro_buffer);
	}

	is_report_to_stdout = true;

	UNIT_TEST_END;
#endif

	return 0;
}
