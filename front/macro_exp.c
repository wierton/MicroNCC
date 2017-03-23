#include "front-com.h"
#include "macro.h"

// some function for extracting token from string stream
int swallow_space();
int swallow_until_newline();
int swallow_blank_and_newline();

// format a given token
char *token_format(node_t *);

// function to find macro
macro_t *find_macro_by_id(const char *id);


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

static int is_unary_op[] = {
	/* unary operator */
	[MacroOpDEFINED] = 1,
	[MacroOpLNOT] = 1, [MacroOpNOT] = 1,
	[MacroOpPLUS] = 1, [MacroOpMINUS] = 1,
	/* end of file */
	[MacroOpEOF] = 0,
	/* binocular operator */
	[MacroOpLP] = 0, [MacroOpRP] = 0,
	[MacroOpMULT] = 0, [MacroOpDIV] = 0, [MacroOpMOD] = 0,
	[MacroOpADD] = 0, [MacroOpSUB] = 0,
	[MacroOpLSHIFT] = 0, [MacroOpRSHIFT] = 0,
	[MacroOpLT] = 0, [MacroOpLE] = 0, [MacroOpGE] = 0, [MacroOpGT] = 0,
	[MacroOpEQ] = 0, [MacroOpNE] = 0,
	[MacroOpAND] = 0, [MacroOpXOR] = 0, [MacroOpOR] = 0, [MacroOpLAND] = 0, [MacroOpLOR] = 0,
	[MacroOpQOP] = 0, [MacroOpCOLON] = 0, [MacroOpCOMMA] = 0,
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
	// FIXME:unary operator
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

#define return_false() do { \
	vector_free(&opstack); \
	vector_free(&outstack); \
	logd2("macro exp return false\n"); \
	return false; \
}while(0)

	while(1) {
		int cur_op = -1;
		swallow_space();
		node_t *pnd = yylval.pnd;
		if(pnd->token == INC) {
			report_error("'++' should not appear in macro expression");
			return_false();
		}
		if(pnd->token == DEC) {
			report_error("'--' should not appear in macro expression");
			return_false();
		}

		// FIXME: error report
		assert(pnd->token < sizeof(token2macro_token) / sizeof(token2macro_token[0]));
		if(pnd->token == NUM) {
			if(pnd->dt->bt == SpecTypeInt32){
				cur_num = pnd->eni.i32;
				logd2("push num:%d\n", cur_num);
				vector_push(&outstack, &cur_num);
			}else{
				report_error("only 32bit interger can appear in macro expression");
				// FIXME: report error
				return_false();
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

#define macro_unary_op(_op) do{ \
	op1 = vector_top(&outstack); \
	if(!op1) { \
		report_error("missing operand"); \
		return_false(); \
	} \
	logd2("%s %d\n", #_op, op1[0]); \
	op1[0] = _op op1[0]; \
	logd2("===>%d\n", op1[0]); \
}while(0)

		int *top = NULL;

		// defined operator
		if(cur_op == MacroOpDEFINED) {
			// FIXME
			int pair = -1, lexval = -1;
			do {
				lexval = swallow_space();
				logd2("defined meet '%s'\n", lexval_format(lexval));
				pair ++;
			} while(lexval && lexval == LP);

			if(lexval == ID) {
				char *id = yylval.pnd->id;
				logd2("defined meet id '%s'\n", id);
				cur_num = !!find_macro_by_id(id);
				logd2("push num: %d\n", cur_num);
				vector_push(&outstack, &cur_num);
			}else{
				report_error("expected identifier here");
				return_false();
			}

			for(;pair > 0; pair--) {
				lexval = swallow_space();
				logd2("defined meet '%s'\n", lexval_format(lexval));
				if(lexval != RP) {
					return_false();
				}
			}
			cur_op = -1;
		}

		// number
		if(cur_op == -1) {
			top = vector_top(&opstack);
			if(!top || !is_unary_op[top[0]])
				continue;
			// pop unary op
			do {
				int *op1;
				logd2("extract op:%s\n", op_s[top[0]]);
				vector_pop(&opstack);
				switch(top[0]){
					// calculate result
					case MacroOpLNOT:	macro_unary_op(!);break;
					case MacroOpNOT:	macro_unary_op(~);break;
					case MacroOpPLUS:	macro_unary_op(+);break;
					case MacroOpMINUS:	macro_unary_op(-);break;
					default:
						logw("ehcek it\n");
						assert(0);
				}
			} while((top = vector_top(&opstack)) != NULL
					&& is_unary_op[top[0]]);
			continue;
		}else{
			logd2("encounter op in stream:%s\n", op_s[cur_op]);
			top = vector_top(&opstack);

			if(top &&
				(
				 (top[0] == MacroOpLP && cur_op != MacroOpRP)
				 || (is_unary_op[cur_op])
				)
			  ) {
				// push all operator except ')'
				//   even if current operator if '('
				logd2("push op:%s\n", op_s[cur_op]);
				vector_push(&opstack, &cur_op);
				continue;
			}
		}

#define macro_binocular_op(_op) do{ \
	op2 = vector_pop(&outstack); \
	op1 = vector_top(&outstack); \
	if(!op1) { \
		report_error("missing left operand for operator '%s'", #_op); \
		return_false(); \
	}else if(!op2) { \
		report_error("missing right operand for operator '%s'", #_op); \
		return_false(); \
	} \
	logd2("%d %s %d\n", op1[0], #_op, op2[0]); \
	op1[0] = op1[0] _op op2[0]; \
	logd2("===>%d\n", op1[0]); \
	logd2("cur_size:%lu\n", vector_size(&outstack)); \
}while(0)

#define macro_div_op(_op) do { \
	op2 = vector_pop(&outstack); \
	op1 = vector_top(&outstack); \
	if(!op1) { \
		report_error("missing left operand for operator '%s'", #_op); \
		return_false(); \
	}else if(!op2) { \
		report_error("missing right operand for operator '%s'", #_op); \
		return_false(); \
	}else if(!op2[0]){ \
		report_error("division by zero in #if"); \
		return_false(); \
	} \
	op1[0] = op1[0] _op op2[0]; \
}while(0)

		// calculation
		/* rules:
		 *   cur_op encounter top[0]
		 *   top[0] == '(', then push cur_op, quit while loop
		 *   cur_op == ')', then pop op_stack, enter while loop
		 *   cur_op == num, then pop unary op
		 *   WARNING: unary op can only be poped after number
		 * FIXME:
		 */
		while((top = vector_top(&opstack)) != NULL
			&& priority[cur_op] <= priority[top[0]]) {
			int *op1, *op2;
			logd2("extract op:%s\n", op_s[top[0]]);
			vector_pop(&opstack);
			if(cur_op == MacroOpRP && top[0] == MacroOpLP) {
				logd2("delete pair parentheses.\n");
				break;
			}
			switch(top[0]){
				// calculate result
				case MacroOpRP:
					report_error("unexpected ')'");
					return_false();
					break;
				case MacroOpDIV:    macro_div_op(/);       break;
				case MacroOpMOD:    macro_div_op(%);       break;
				case MacroOpMULT:	macro_binocular_op(*); break;
				case MacroOpADD:	macro_binocular_op(+); break;
				case MacroOpSUB:	macro_binocular_op(-); break;
				case MacroOpLSHIFT:	macro_binocular_op(<<);break;
				case MacroOpRSHIFT:	macro_binocular_op(>>);break;
				case MacroOpLT:		macro_binocular_op(<); break;
				case MacroOpLE:		macro_binocular_op(<=);break;
				case MacroOpGE:		macro_binocular_op(>=);break;
				case MacroOpGT:		macro_binocular_op(>); break;
				case MacroOpEQ:		macro_binocular_op(==);break;
				case MacroOpNE:		macro_binocular_op(!=);break;
				case MacroOpAND:	macro_binocular_op(&); break;
				case MacroOpXOR:	macro_binocular_op(^); break;
				case MacroOpOR:		macro_binocular_op(|); break;
				case MacroOpLAND:	macro_binocular_op(&&);break;
				case MacroOpLOR:	macro_binocular_op(||);break;
				case MacroOpCOMMA:
					op2 = vector_pop(&outstack);
					op1 = vector_top(&outstack);
					assert(op1 && op2);
					op1[0] = op2[0];
					break;
				default:
					logd2("meet operator '%s'\n", op_s[top[0]]);
					assert(0);
			}
		}

		if(cur_op == MacroOpEOF) break;
		if(cur_op != MacroOpRP) {
			logd2("push op:%s\n", op_s[cur_op]);
			vector_push(&opstack, &cur_op);
		}
	}
	assert(vector_size(&outstack) == 1);
	ret = ((int*)vector_top(&outstack))[0];
	vector_free(&opstack);
	vector_free(&outstack);
	logd2("macro exp return %d\n", ret);
	return ret;
}
