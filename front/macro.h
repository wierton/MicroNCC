#ifndef MACRO_H
#define MACRO_H

/* #define A
 * #define A()
 * #define A(a, b)
 * #define A(a, b, ...)
 * #define A(args...)
 *
 */

enum {
	MacroOpLP = 1,
	MacroOpRP,
	MacroOpLNOT,
	MacroOpNOT,
	MacroOpDEFINED,
	MacroOpPLUS,
	MacroOpMINUS,
	MacroOpMULT,
	MacroOpDIV,
	MacroOpMOD,
	MacroOpADD,
	MacroOpSUB,
	MacroOpLSHIFT,
	MacroOpRSHIFT,
	MacroOpLT,
	MacroOpLE,
	MacroOpGE,
	MacroOpGT,
	MacroOpEQ,
	MacroOpNE,
	MacroOpAND,
	MacroOpXOR,
	MacroOpOR,
	MacroOpLAND,
	MacroOpLOR,
	MacroOpQOP,
	MacroOpCOLON,
	MacroOpCOMMA,
	MacroOpEOF,
};

enum {
	MacroID = 0,
	MacroLP = 1,
	MacroRP = 2,
	MacroCOMMA = 3,
	MacroELLIPSIS = 4,
	MacroIDELLIPSIS = 5,
	MacroCONCAT = 6,
	MacroSTRINGIFY = 7,
	MacroNEWLINE = 8,
	MacroSPACE = 9,
	MacroOther = 10,
	MacroEOF = 11,
};

enum {
	MacroNormal,//#define M 12
	MacroArgs,//#define M(args...)
	MacroBad,
};

#define MacroTokenSize (MacroEOF + 1)

enum {
	MacroTokenConcatTT = 0,//## token token
	MacroTokenConcatTJ = 1,//(I) ## token
	MacroTokenConcatIT = 2,//(I) ## token
	MacroTokenConcatIJ = 3,//(I,J) ##
	MacroTokenCommon = 4,
	MacroTokenStringify = 5,
	MacroTokenArg = 6,
};

// conventions:
//   arg defined and used in scan stage
//   para defined and used in call stage
//   buffered token designed for yylex(FIFO queue)

typedef struct macro_para_t {
	int token;
	node_t *pnd;
	char *raw_s;
} macro_para_t;

// defined and used in macro expansion stage
//   describe the details of passed arg
typedef struct buffered_token_t {
	int token;
	node_t *pnd;
} buffered_token_t;

/* for macro_t
 *   common
 *   # arg[i]
 *   arg[i] ## arg[j]
 *   arg[i] ## token
 *   token  ## arg[i]
 *   token  ## token
 */
typedef struct macro_token_t {
	uint8_t mtt;//macro token type
	uint8_t i;
	uint8_t j;
	char *raw_s;
	node_t *pnd;
} macro_token_t;

// defined and used in scan stage
typedef struct macro_arg_t {
	int token;//ID ELLIPSIS IDELLIPSIS
	char *id;
} macro_arg_t;

typedef struct macro_t {
	int bt;//reg token, pnd(other node)
	char *id;
	/*---------*/
	size_t argc;
	macro_arg_t *argv;
	/*---------*/
	size_t mtlen;
	macro_token_t *mt;
} macro_t;

#endif
