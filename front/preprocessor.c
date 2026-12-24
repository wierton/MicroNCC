#include "front-com.h"
#include "macro.h"
#include "include.h"
#include "scope.h"
#include <ctype.h>

#if ! defined (YYSTYPE) && ! defined YYSTYPE_IS_DECLARED
#define YYSTYPE_IS_DECLARED
typedef union YYSTYPE {
	node_t *pnd;
} YYSTYPE;
#endif


/* preprocess code */
bool is_only_preprocessor = false;

/* onoff */
extern int is_report_to_stdout;

/* line header */
extern char *yycurline;

/* function to extract a new token from current stream */
int yylex(), next_token();

/* format a given token */
char *node_format(node_t *);

/* current node */
extern YYSTYPE yylval;

/* length of current token */
extern int yyleng;

/* line number and column */
extern int yylineno, yycolumn;

/* string pointed to current token */
extern char *yytext;

/* store macro */
static hash_table_t macro_buffer;

/* return current buffer */
void *yy_current_buffer();

/* create a new buffer bound to a string */
void *yy_scan_string(const char *);

/* switch current tokenize progress to a new buffer */
void yy_switch_to_buffer(void *);

/* delete given buffer */
void yy_delete_buffer(void *);

/* destroy lex state */
void yylex_destroy();

/* store cond, which used for nested #if */
static vec_t cond_buffer;

/* function to format macro */
char *macro_format(macro_t *macro);

/* function to parse const expression of #if condition */
int match_const_macro_exp();

/* extract next token from both queue and text stream */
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

int swallow_until_newline() {
	int lexval = -1;
	do{
		lexval = next_token();
	} while(lexval && lexval != NEWLINE);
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


/*--------------------*/

int match_macro_arg(macro_t *ma) {
	int lexval = swallow_space();
	macro_arg_t *argv = &(ma->argv[ma->argc]);
	memset(argv, 0, sizeof(macro_arg_t));
	if(lexval == ID) {
		char *id = yylval.pnd->id;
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
				exit(EXIT_FAILURE);
			}
		}
	}else if(lexval == ELLIPSIS) {
		argv->token = ELLIPSIS;
		lexval = swallow_space();
		ma->argc ++;
		if(lexval != RP) {
			// report syntax error
			report_error("expected ')' here");
			exit(EXIT_FAILURE);
		}
	}else if(lexval == COMMA){
	}else if(lexval == RP){
	}else{
		// report syntax error
		report_error("expected identifier, '...', ',', ')' here");
		exit(EXIT_FAILURE);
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
		char *id = yylval.pnd->id;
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
			char *id = yylval.pnd->id;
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
				exit(EXIT_FAILURE);
			}
		}else{
			// report error
			report_error("'#' can only be followed by parameter");
			exit(EXIT_FAILURE);
		}
	}else if(token == CONCAT) {
		// TODO: cover this branch
	}else if(token == VA_ARGS) {
		// check the last arg of this macro to see if
		//    __VA_ARGS__ can be used
		if(ma->argc && ma->argv[ma->argc - 1].token == ELLIPSIS) {
			pmt[0].mtt = MacroTokenArg;
			pmt[0].p = ma->argc - 1;
			pmt[0].raw_s = copy_string_l(yytext, yyleng);
			pmt[0].pnd = yylval.pnd;
			ma->mtlen ++;
		}else{
			loge("__VA_ARGS__ requires a variadic macro\n");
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
		logd2("store all token, loop lexval:%s\n", token_format(lexval));
		// extract and store a token
		lexval = swallow_space();
		match_macro_store_token(ma, lexval);
		if(lexval == CONCAT) {
			if (!ma->mtlen) loge("missing left operand of ##\n");
			int st_mtlen = ma->mtlen;
			macro_token_t *pmt = &(ma->mt[ma->mtlen]);
			memcpy(pmt, &pmt[-1], sizeof(macro_token_t));
			pmt[-1].mtt = MacroTokenConcat;
			pmt[-1].raw_s = "##";
			pmt[-1].pnd = yylval.pnd;
			ma->mtlen ++;

			do {
				lexval = swallow_space();
				logd2("store lexval:%s\n", node_format(yylval.pnd));

				if (!lexval || lexval == NEWLINE || lexval == CONCAT)
					loge("missing right operand of ##\n");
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
					logd2("exit token: %s\n", token_format(lexval));
					pmt[-1].len = ma->mtlen - st_mtlen;
					match_macro_store_token(ma, lexval);
					break;
				}
			} while(lexval && lexval != NEWLINE);
			logd2("branch-1 token: %s\n", token_format(lexval));
		}
	}
	logd2("exit token: %s\n", token_format(lexval));
	return lexval;
}

// #define macro() int a;
int match_macro() {
	logd2("match_macro called\n");
	macro_t *ma = zalloc(sizeof(macro_t));

	int lexval = swallow_space();
	if(lexval != ID) {
		report_error("expected identifier here");
		exit(EXIT_FAILURE);
	}
	char *name = yylval.pnd->id;
	ma->id = name;

	// Only an immediately adjacent '(' introduces a parameter list.
	lexval = next_token();
	bool function_like = lexval == LP;
	if (lexval == SPACE) lexval = swallow_space();
	if(function_like) {
		// match args
		ma->bt = MacroArgs;
		ma->argv = get_memory_pointer();
		match_macro_args(ma);
		ma->argv = require_memory(sizeof(macro_arg_t) * ma->argc);
	}else if(lexval == NEWLINE){
		ma->bt = MacroNil;
		lexval = swallow_blank_and_newline();
		hash_delete(&macro_buffer, (void *)name, strlen(name));
		hash_push(&macro_buffer, (void *)name, strlen(name), ma);
		return lexval;
	}else{
		ma->bt = MacroNormal;
		if(lexval == CONCAT) {
			// report syntax error
			report_error("'##' can't appear at the line header");
			exit(EXIT_FAILURE);
		}
	}

	ma->mt = get_memory_pointer();

	if(!function_like) {
		match_macro_store_token(ma, lexval);
	}

	lexval = match_macro_store_all_token(ma);

	if(lexval == NEWLINE) {
		lexval = swallow_blank_and_newline();
	}

	ma->mt = require_memory(sizeof(macro_token_t) * ma->mtlen);

	hash_delete(&macro_buffer, (void *)name, strlen(name));
	hash_push(&macro_buffer, (void *)name, strlen(name), ma);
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
static const struct expansion *origin;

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
		buffered_token_t buft = {0};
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
	macro_para_t mp = {0}, *pmp;
	logd2("expansion with para called\n");
	// discard blanks
	lexval = swallow_blank_and_newline_from_all();
	while(1) {
		logd2("match para: '%s'\n", token_format(lexval));

		if(!lexval) loge("unterminated macro invocation\n");
		mp.origin = origin;
		mp.argument = true;
		if(lexval == NEWLINE) { lexval = next_token_from_all(); continue; }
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

	logd2("para, return '%s'\n", token_format(lexval));

	return lexval;
}

// match and check arg
int macro_expansion_match_paralist(macro_t *ma, vec_t *paralist, vec_t *paraindex) {
	int para_n = 0, size = 0, lexval = -1;
	vector_push(paraindex, &size);

	if (!ma->argc) {
		if (swallow_blank_and_newline_from_all() != RP)
			loge("expected no arguments for macro '%s'\n", ma->id);
		return RP;
	}

	while(lexval) {
		if (para_n >= ma->argc)
			loge("too many arguments for macro '%s'\n", ma->id);
		logd2("paralist.%s.\n", token_format(lexval));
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
					exit(EXIT_FAILURE);
				}
			}
			break;
		}
	}
	return lexval;
}

void macro_expansion_push_token_common(macro_token_t *pmt) {
	buffered_token_t buft = {0};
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
		// A nested # operator still needs the original argument boundaries.
		queue_push(token_queue_ptr, &pmp[i]);
	}
}

char *macro_expansion_stringify(macro_token_t *pmt, macro_para_t *pmp, size_t len) {

	size_t s_len = 0;
	char *new_s = get_memory_pointer();
	new_s[0] = 0;
	while (len && pmp[len-1].token == SPACE) len--;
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
	char *new_s = macro_expansion_stringify(pmt, pmp, len);

	node_t *pnd = new_node();
	pnd->token = STRING;

	pnd->location.first_line = yylineno;
	pnd->location.last_line = yylineno;
	pnd->location.first_column = yycolumn;
	pnd->location.last_column = yycolumn + yyleng - 1;

	FLAG_OF(pnd).lrv = EF_LEFT_VALUE;
	pnd->dt = convert_btype_to_pointer(BT_STRING);
	VAL_OF(pnd).string = new_s;

	buffered_token_t buft = {0};
	buft.token = STRING;
	buft.pnd = pnd;
	// Preserve the unescaped value for the AST and quote its -E spelling.
	char *out = buft.raw_s = malloc(2 * strlen(new_s) + 3);
	*out++ = '"';
	for (char *p = new_s; *p; p++) {
		if (*p == '"' || *p == '\\') *out++ = '\\';
		*out++ = *p;
	}
	*out++ = '"';
	*out = 0;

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
			if (pi[p] != pi[p + 1]) macro_expansion_push_token_common(&pmt[1]);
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
	new_s[0] = 0;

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
static void prepend_tokens(queue_t *tokens) {
	if (!queue_size(tokens)) return;
	if (queue_size(token_queue_ptr)) queue_cat(tokens, token_queue_ptr);
	*token_queue_ptr = *tokens;
}

// Look ahead without consuming a bare function-like macro or its trailing tokens.
static bool invocation(void) {
	node_t *id = yylval.pnd;
	const struct expansion *saved = origin;
	queue_t lookahead;
	queue_init(&lookahead, sizeof(buffered_token_t));
	int token;
	do {
		token = next_token_from_all();
		if (token == LP) {
			while (queue_size(&lookahead)) free(queue_pop(&lookahead));
			return true;
		}
		if (token) {
			buffered_token_t item = {origin, false, token, yylval.pnd, copy_string_l(yytext, yyleng)};
			queue_push(&lookahead, &item);
		}
	} while (token == SPACE);
	prepend_tokens(&lookahead);
	origin = saved;
	yylval.pnd = id;
	yytext = id->id;
	yyleng = strlen(yytext);
	return false;
}

bool expand_identifier(void) {
	macro_t *ma = find_macro_by_id(yylval.pnd->id);
	if (!ma) return false;
	const struct expansion *parent = origin;
	for (const struct expansion *e = parent; e; e = e->parent)
		if (ma == e->macro) return false;
	if (ma->bt == MacroArgs && !invocation()) return false;

	vec_t paralist, paraindex;
	vector_init(&paraindex, sizeof(int));
	vector_init(&paralist, sizeof(macro_para_t));
	if (ma->bt == MacroArgs)
		macro_expansion_match_paralist(ma, &paralist, &paraindex);

	queue_t replacement, *saved = token_queue_ptr;
	queue_init(&replacement, sizeof(buffered_token_t));
	token_queue_ptr = &replacement;
	macro_expansion_push_token(ma, &paralist, &paraindex);
	token_queue_ptr = saved;
	// Disable recursive replacement along this chain only. Actual arguments
	// keep their own origin, so F(F(1)) can still expand both calls.
	struct expansion *chain = zalloc(sizeof(*chain));
	*chain = (struct expansion){ma, parent};
	for (queue_element_t *it = replacement.head; it; it = it->next) {
		buffered_token_t *item = it->p;
		if (!item->argument) item->origin = chain;
	}
	prepend_tokens(&replacement);
	vector_free(&paralist);
	vector_free(&paraindex);
	return true;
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

typedef struct {
	bool taken;
	bool saw_else;
} conditional_t;

static void end_directive(void) {
	int t = swallow_space();
	if (t && t != NEWLINE) loge("unexpected token after conditional directive\n");
}

// In inactive regions only nesting matters. Do not expand tokens, define
// macros or evaluate expressions in skipped groups.
static int skip_branch(void) {
	int depth = 0;
	for (;;) {
		int t = next_token();
		switch (t) {
		case 0: loge("unterminated conditional directive\n");
		case MACRO_IF:
		case MACRO_IFDEF:
		case MACRO_IFNDEF:
			depth++;
			break;
		case MACRO_ENDIF:
			if (!depth) return t;
			depth--;
			break;
		case MACRO_ELSE:
		case MACRO_ELIF:
			if (!depth) return t;
			break;
		}
	}
}

static int conditional(int directive) {
	bool take;
	if (directive == MACRO_IF || directive == MACRO_IFDEF || directive == MACRO_IFNDEF) {
		if (directive == MACRO_IF) {
			take = match_const_macro_exp();
		} else {
			swallow_space();
			// C keywords are identifiers in preprocessing directives.
			if (!isalpha((unsigned char)*yytext) && *yytext != '_')
				loge("expected macro name in conditional directive\n");
			take = (find_macro_by_id(yytext) != NULL) == (directive == MACRO_IFDEF);
			end_directive();
		}
		conditional_t group = {take, false};
		vector_push(&cond_buffer, &group);
	} else {
		conditional_t *group = vector_top(&cond_buffer);
		if (!group || vector_size(&cond_buffer) <= include_level()) loge("unmatched conditional directive\n");
		if (directive == MACRO_ENDIF) {
			end_directive();
			vector_pop(&cond_buffer);
			return next_token();
		}
		if (group->saw_else) loge("unexpected branch after #else\n");
		if (directive == MACRO_ELSE) {
			end_directive();
			group->saw_else = true;
			take = !group->taken;
		} else {
			take = !group->taken && match_const_macro_exp();
		}
		group->taken |= take;
	}
	return take ? next_token() : skip_branch();
}

int preprocessor_va_args() {
	yylval.pnd = new_node();
	yylval.pnd->token = ID;

	yylval.pnd->location.first_line = yylineno;
	yylval.pnd->location.last_line = yylineno;
	yylval.pnd->location.first_column = yycolumn;
	yylval.pnd->location.last_column = yycolumn + yyleng - 1;

	yylval.pnd->id = strdup("__VA_ARGS__");
	return 0;
}

int next_token_from_all() {
	buffered_token_t *pbuft = queue_pop(token_queue_ptr);
	if(pbuft == NULL) {
		origin = NULL;
		logd2("pbuft is null\n");
		return next_token();
	}else{
		logd2("token from queue '%s'\n", pbuft->raw_s);
		yytext = pbuft->raw_s;
		yyleng = strlen(pbuft->raw_s);
		origin = pbuft->origin;
		yylval.pnd = new_node();
		*yylval.pnd = *pbuft->pnd;
		// Replacement lists can reuse a token. Each AST leaf owns its payload.
		if (yylval.pnd->token == ID)
			yylval.pnd->id = strdup(pbuft->pnd->id);
		if (yylval.pnd->token == STRING)
			VAL_OF(yylval.pnd).string = strdup(VAL_OF(pbuft->pnd).string);
		int token = pbuft->token;
		free(pbuft);
		return token;
	}
}

int preprocessor_include() {
	open_include(yylval.pnd, vector_size(&cond_buffer));
	return next_token_from_all();
}

int preprocessor_undef() {
	int lexval = swallow_space();
	if(lexval != ID) {
		logd2("undef '%s' is not ID", token_format(lexval));
		if(lexval != NEWLINE)
			lexval = swallow_until_newline();
		report_error("#undef should be followed by identifier");
		return lexval;
	}else{
		char *id = yylval.pnd->id;
		logd2("undef id '%s'\n", id);
		hash_delete(&macro_buffer, (void *)id, strlen(id));
		lexval = swallow_space();
		if(lexval != NEWLINE) {
			logd2("undef id then meet '%s' before newline\n", token_format(lexval));
			report_error("unexpected token here");
			lexval = swallow_until_newline();
		}
		return lexval;
	}
}

int preprocessor_warning() {
	report_warning("");
	int lexval = swallow_until_newline();
	return lexval;
}

int preprocessor_error() {
	report_error("");
	swallow_until_newline();
	exit(EXIT_FAILURE);
	return 0;
}

// Keep the token boundaries of replacement lists when printing -E.
static unsigned char previous;

static bool needs_separator(unsigned char left, unsigned char right) {
	if (!left || !right) return false;
	if ((isalnum(left) || left == '_') && (isalnum(right) || right == '_')) return true;
	if ((left == '.' && isdigit(right)) || (isdigit(left) && right == '.')) return true;
	if (left == right && strchr("+-<>&|#", left)) return true;
	if (right == '=' && strchr("+-*/%<>=!&|^", left)) return true;
	return (left == '/' && (right == '/' || right == '*')) || (left == '-' && right == '>');
}

// execute prepared directives, and return next token if necessary
int yy_judge(int lexval) {
	logd2("token to judge: %s\n", token_format(lexval));
	switch(lexval) {
	case SPACE:
			if(is_only_preprocessor) { printf("%s", yytext); previous = 0; }
			lexval = next_token_from_all();
			break;
	case NEWLINE:
			if(is_only_preprocessor) { printf("\n"); previous = 0; }
			lexval = next_token_from_all();
			break;
	case MACRO_DEFINE: lexval = match_macro();         break;
	case MACRO_UNDEF:  lexval = preprocessor_undef();  break;
	case MACRO_IFDEF:
	case MACRO_IFNDEF:
	case MACRO_IF:
	case MACRO_ELIF:
	case MACRO_ELSE:
	case MACRO_ENDIF:  lexval = conditional(lexval); break;
	case MACRO_INCLUDE:lexval = preprocessor_include();break;
	case MACRO_WARNING:lexval = preprocessor_warning();break;
	case MACRO_ERROR:  lexval = preprocessor_error();  break;
	case VA_ARGS:	   lexval = preprocessor_va_args();break;
	default:break;
	}
	logd2("token has judged: %s\n", token_format(lexval));
	return lexval;
}

int yy_need_rejudge(int lexval) {
	int rejudge = true;
	logd2("token to rejudge: %s\n", token_format(lexval));
	switch(lexval) {
		case ID:
			if(find_macro_by_id(yylval.pnd->id))
				rejudge = true;
			else
				rejudge = false;
			break;
		case SPACE:        rejudge = true;break;
		case NEWLINE:      rejudge = true;break;
		case MACRO:        rejudge = true;break;
		case MACRO_DEFINE: rejudge = true;break;
		case MACRO_UNDEF:  rejudge = true;break;
		case MACRO_IFDEF:  rejudge = true;break;
		case MACRO_IFNDEF: rejudge = true;break;
		case MACRO_IF:	   rejudge = true;break;
		case MACRO_ELIF:   rejudge = true;break;
		case MACRO_ELSE:   rejudge = true;break;
		case MACRO_ENDIF:  rejudge = true;break;
		case MACRO_INCLUDE:rejudge = true;break;
		case MACRO_WARNING:rejudge = true;break;
		case MACRO_ERROR:  rejudge = true;break;
		case VA_ARGS:	   rejudge = true;break;
		default:           rejudge = false;break;
	}
	logd2("token has rejudged: %s\n", token_format(lexval));
	return rejudge;
}

static int lex_file(void) {
	int lexval = next_token_from_all();
	do {
		if (lexval == ID) {
			if (!expand_identifier()) return ID;
			lexval = next_token_from_all();
			continue;
		}
		lexval = yy_judge(lexval);
	} while(yy_need_rejudge(lexval));


	logd2("return token:'%s', (%d@%s)\n", node_format(yylval.pnd), lexval, token_format(lexval));
	return lexval;
}

int yylex(void) {
	int token;
	do {
		token = lex_file();
	} while (!token && close_include(vector_size(&cond_buffer)));
	// Enter here so skipped directives and unexpanded macros cannot open scopes.
	if (token == FOR && !is_only_preprocessor && !get_cmd_onoff(CmdAssembly)) enter_scope();
	if (!token && vector_size(&cond_buffer)) loge("unterminated conditional directive\n");
	return token;
}

void preprocessor() {
	while(yylex() > 0) {
		if (needs_separator(previous, yytext[0])) putchar(' ');
		previous = yytext[yyleng - 1];
		if(strcmp(yytext, "__LINE__") == 0
		&& yylval.pnd->dt->bt == BT_INT32) {
			printf("%d", yylval.VAL_OF(pnd).i32);
		}else if(strcmp(yytext, "__func__") == 0
		&& yylval.pnd->token == STRING) {
			printf("\"%s\"", yylval.VAL_OF(pnd).string);
		}else if(strcmp(yytext, "__FILE__") == 0
		&& yylval.pnd->token == STRING) {
			printf("\"%s\"", yylval.VAL_OF(pnd).string);
		}else{
			printf("%s", yytext);
		}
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

static void define_target_flag(char *name) {
	macro_t *macro = zalloc(sizeof(*macro));
	macro->id = name;
	macro->bt = MacroNormal;
	macro->mtlen = 1;
	macro->mt = zalloc(sizeof(*macro->mt));
	node_t *one = new_node();
	one->token = NUM;
	one->dt = convert_btype_to_pointer(BT_INT);
	VAL_OF(one).i32 = 1;
	macro->mt[0] = (macro_token_t){.mtt = MacroTokenCommon, .raw_s = "1", .pnd = one};
	hash_push(&macro_buffer, name, strlen(name), macro);
}

int init_macro() {
	hash_init(&macro_buffer);
	if (get_cmd_onoff(CmdMipsTarget)) {
		define_target_flag("__mips__");
		define_target_flag(get_cmd_onoff(CmdMipsBigEndian) ? "__MIPSEB__" : "__MIPSEL__");
	}
	vector_init(&cond_buffer, sizeof(conditional_t));
	token_queue_ptr = malloc(sizeof(queue_t));
	queue_init(token_queue_ptr, sizeof(buffered_token_t));

#ifdef DEBUG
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
		tokenize_from_string(test_macro_scan_string[i].sample);
		macro_t *pma = hash_get(&macro_buffer, (void*)"macro", 5);
		UNIT_TEST_STR_EQUAL(macro_format(pma), test_macro_scan_string[i].ans);
		hash_destroy_element(&macro_buffer);
	}

	struct {
		char *sample;
		int a[64];
	} test_macro_expansion_string[] = {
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
		{"#ifndef macro\n"
			"#define macro(a) ;\n"
			"macro(1)\n"
			"#endif",
			{SEMI}},
		{"#define macro\n"
			"#ifdef macro\n"
			"#undef macro k\n"
			"#ifndef macro\n"
			"#define macro(a) ;\n"
			"#endif\n"
			"macro(1)\n"
			"#endif",
			{SEMI}},
		{"#if (-+~!~!1+4)*2\n"
			"#ifdef macro\n"
			"#undef macro\n"
			"#ifndef macro\n"
			"#define macro(a) ;\n"
			"#endif\n"
			"macro(1)\n"
			"#endif",
			{ID, LP, NUM, RP}},
		{"#if 1+~!~!1*1\n"
			"#ifdef macro\n"
			"#undef macro\n"
			"#ifndef macro\n"
			"#define macro(a) ;\n"
			"#endif\n"
			"macro(1)\n"
			"#endif",
			{ID, LP, NUM, RP}},
	};

	for(int i = 0; i < sizeof(test_macro_expansion_string)/sizeof(test_macro_expansion_string[0]); i++) {
		yycolumn = 1;
		char *string = test_macro_expansion_string[i].sample;
		yycurline = string;
		void *buffer_state = yy_scan_string(string);
		yy_switch_to_buffer(buffer_state);
		for(int j = 0; j < 64; j++) {
			int lexval = yylex();
			UNIT_TEST_ASSERT(lexval == test_macro_expansion_string[i].a[j], "fail at #%d:%d, %s <> %s\n", i, j,
					token_format(lexval),
					token_format(test_macro_expansion_string[i].a[j]));
		}
		yylex_destroy();
		hash_destroy_element(&macro_buffer);
	}

	is_report_to_stdout = true;

	UNIT_TEST_END;
#endif

	return 0;
}

// Preserve token boundaries and spelling for the LP64 parser.
char *x86_asm_token(void) {
	int kind = yylex();
	while (kind == MACRO_LINE) {
		swallow_until_newline();
		kind = yylex();
	}
	if (!kind) return NULL;
	if (!strcmp(yytext, "__LINE__")) return sformat("%d", yylval.VAL_OF(pnd).i32);
	if (!strcmp(yytext, "__FILE__")) return sformat("\"%s\"", yylval.VAL_OF(pnd).string);
	return strdup(yytext);
}
