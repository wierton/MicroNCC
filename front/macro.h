#ifndef FRONT_MACRO_H
#define FRONT_MACRO_H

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
	MacroNil, //#define DEBUG
	MacroNormal,//#define M 12
	MacroArgs,//#define M(args...)
	MacroBad,
};

#define MacroTokenSize (MacroEOF + 1)

enum {
	MacroTokenCommon,
	MacroTokenArg,
	MacroTokenStringify,
	MacroTokenConcat,//## token token
	MacroTokenVaArgs,// __VA_ARGS__
};

// conventions:
//   arg defined and used in scan stage
//   para defined and used in call stage
//   buffered token designed for yylex(FIFO queue)

struct expansion {
	struct macro_t *macro;
	const struct expansion *parent;
};

typedef struct macro_para_t {
	const struct expansion *origin;
	bool argument;
	int token;
	node_t *pnd;
	char *raw_s;
} macro_para_t;

// defined and used in macro expansion stage
//   describe the details of passed arg
/*
typedef struct buffered_token_t {
	int token;
	node_t *pnd;
	char *raw_s;
} buffered_token_t;
*/
typedef struct macro_para_t buffered_token_t;

/* for macro_t
 *   common
 *   # arg[i]
 *   arg[i] ## arg[j]
 *   arg[i] ## token
 *   token  ## arg[i]
 *   token  ## token
 */
typedef struct macro_token_t {
	int mtt;         // macro token type
	union {
		ncc_offset_t p; // point to arg in macro
		size_t len;  // make sence for ##, eg. a ## b ## c ## d
	};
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
