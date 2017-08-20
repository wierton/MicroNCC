#ifndef COMMON_H
#define COMMON_H

/* some common macro will be defined in this file  */

#define __DEBUG__
#define __DEBUG_LEVEL_2__
#define DEBUG_MODULE "front/seman.c"

#define __32__

/* some common header files will be included here. */
#include <stdio.h>
#include <stdlib.h>
#include <stdint.h>
#include <string.h>
#include <assert.h>
#include <stdarg.h>
#include <malloc.h>

/*since bool isn't valid datatype in c*/
/*define some basic type*/
#define true 1
#define false 0
#define INT_MAX 2147483647
#define UINT_MAX 0xFFFFFFFF 

//#define __DEBUG_LEX__

/*common header files*/
#include "lib/debug.h"
#include "lib/vector.h"
#include "lib/bpool.h"
#include "lib/strop.h"
#include "lib/hash.h"
#include "lib/queue.h"
#include "entry/opt.h"

#define MAKE_WORD(a, b) ((a) << 8 | b)
#define WORD_PART1(a) (((a) >> 8) & 0xff)
#define WORD_PART2(a) ((a) & 0xff)

#define MAKE_DWORD2(a, b) ((a) << 16 | (b))
#define MAKE_DWORD4(a, b, c, d) ((a) << 24 | (b) << 16 | (c) << 8 | (d))
#define DWORD2_PART1(a) (((a)>>16) & 0xffff)
#define DWORD2_PART2(a) ((a) & 0xffff)
#define DWORD4_PART1(a) (((a)>>24) & 0xff)
#define DWORD4_PART2(a) (((a)>>16) & 0xff)
#define DWORD4_PART3(a) (((a)>> 8) & 0xff)
#define DWORD4_PART4(a) ((a) & 0xff)

#endif
 
#ifndef DEBUG_H
#define DEBUG_H

#include "error.h"

/*output style*/
#define YYLOG_STYLE_NORMAL    "0"
#define YYLOG_STYLE_BOLD      "1"
#define YYLOG_STYLE_DARK      "2"
#define YYLOG_STYLE_BACK      "3"
#define YYLOG_STYLE_UNDERLINE "4"

/*output color*/
#define YYLOG_COLOR_BLACK    "30"
#define YYLOG_COLOR_RED      "31"
#define YYLOG_COLOR_GREEN    "32"
#define YYLOG_COLOR_YELLOW   "33"
#define YYLOG_COLOR_BLUE     "34"
#define YYLOG_COLOR_PURPLE   "35"
#define YYLOG_COLOR_SKYBLUE  "36"
#define YYLOG_COLOR_WHITE    "37"
#define YYLOG_COLOR_NORMAL   "38"

#define veprintf(fmt...) vfprintf (stderr, fmt)
#define eprintf(fmt...) fprintf (stderr, fmt)

#define loge(fmt, ...) do {\
	eprintf("\033[" YYLOG_STYLE_BOLD ";" YYLOG_COLOR_RED "m" fmt "\033[0m", ## __VA_ARGS__); \
	exit(-1); \
} while(0)

#define logw(fmt, ...) do { \
	eprintf("\033[" YYLOG_STYLE_NORMAL ";" YYLOG_COLOR_YELLOW "m[WARNING] \033[0m" "%s:%d: " "\033[" YYLOG_STYLE_BOLD ";" YYLOG_COLOR_WHITE "m" fmt "\033[0m", __func__, __LINE__, ## __VA_ARGS__); \
} while(0)

#ifdef DEBUG_MODULE
#define logi(...) do { \
	if(strcmp(__FILE__, DEBUG_MODULE) == 0) { \
		eprintf(__VA_ARGS__); \
	} \
} while(0)
#else
#define logi(...) eprintf(__VA_ARGS__)
#endif

#define logl() \
	eprintf("\033[" YYLOG_STYLE_NORMAL ";" YYLOG_COLOR_BLUE "m[DEBUG] \033[0m" "line: %d, func:%s\n", __LINE__, __func__)

#ifdef __DEBUG__
#define logd(fmt, ...) \
	eprintf("\033[" YYLOG_STYLE_NORMAL ";" YYLOG_COLOR_BLUE "m[DEBUG] \033[0m" "%s:%d: " fmt, __func__, __LINE__, ## __VA_ARGS__)
#else
#define logd(...) do{}while(0)
#endif

#ifdef __DEBUG_LEVEL_2__
#ifdef DEBUG_MODULE
#define logd2(fmt, ...) do {\
	if(strcmp(__FILE__, DEBUG_MODULE) == 0) { \
		eprintf("\033[" YYLOG_STYLE_NORMAL ";" YYLOG_COLOR_BLUE "m[DEBUG]\033[0m %s: %d: " fmt, __FILE__, __LINE__, ## __VA_ARGS__); \
	} \
}while(0)
#else
#define logd2(fmt, ...) \
	eprintf("\033[" YYLOG_STYLE_NORMAL ";" YYLOG_COLOR_BLUE "m[DEBUG]\033[0m %s: %d: " fmt, __FILE__, __LINE__, ## __VA_ARGS__);
#endif
#else
#define logd2(...) do{}while(0)
#endif

#ifdef __DEBUG_LEVEL_2__
#ifdef DEBUG_MODULE
#define logdw(fmt, ...) do { \
	if(strcmp(__FILE__, DEBUG_MODULE) == 0) { \
		eprintf("\033[" YYLOG_STYLE_NORMAL ";" YYLOG_COLOR_YELLOW "m[DEBUG] \033[0m" "%s:%d:\n\t" "\033[" YYLOG_STYLE_BOLD ";" YYLOG_COLOR_WHITE "m" fmt "\033[0m", __func__, __LINE__, ## __VA_ARGS__); \
	} \
} while(0)
#else
#define logdw(fmt, ...) \
	eprintf("\033[" YYLOG_STYLE_NORMAL ";" YYLOG_COLOR_YELLOW "m[DEBUG] \033[0m" "%s:%d:\n\t" "\033[" YYLOG_STYLE_BOLD ";" YYLOG_COLOR_WHITE "m" fmt "\033[0m", __func__, __LINE__, ## __VA_ARGS__)
#endif
#else
#define logdw(...) do {} while(0)
#endif

#define logG(...) do { \
	eprintf("\033[" YYLOG_STYLE_NORMAL ";" YYLOG_COLOR_GREEN "m"); \
	eprintf(__VA_ARGS__); \
	eprintf("\033[0m"); \
} while(0)

#define logR(...) do { \
	eprintf("\033[" YYLOG_STYLE_NORMAL ";" YYLOG_COLOR_RED "m"); \
	eprintf(__VA_ARGS__); \
	eprintf("\033[0m"); \
} while(0)


#define __TEST_START__(info)\
	eprintf("\033[" YYLOG_STYLE_NORMAL ";" YYLOG_COLOR_BLUE "m[%-5s test]\033[0m func:%s, line:%d...", #info, __func__, __LINE__);

#define __TEST_AVOID__(info, cond) \
	if(cond) {\
		logR("FAIL\n"); \
		logw(#cond " should not be true, test failed!"); \
		exit(0); \
	}

#define __TEST_EQUAL__(info, a, b) \
	if((a) != (b)) {\
		logR("FAIL\n"); \
		logw(#a " <> " #b ", test failed!\n"); \
		exit(0); \
	}

#define __TEST_STR_EQUAL__(info, a, b) \
	if(strcmp((a), (b)) != 0) {\
		logR("FAIL\n"); \
		logw( "%s <> %s, test failed!\n", a, b); \
		exit(0); \
	}

#define __TEST_FAIL__(info) do {\
	logR("FAIL\n"); \
	exit(0); \
}while(0);

#define __TEST_ASSERT__(info, cond, ...) \
	if(!(cond)) { \
		logR("FAIL\n"); \
		logw(__VA_ARGS__); \
		exit(0); \
	}

#define __TEST_END__(info) \
	logG("PASS\n");


#define STATE_TEST_START \
	__TEST_START__(state);

#define STATE_TEST_AVOID(cond) \
	__TEST_AVOID__(state, cond);

#define STATE_TEST_EQUAL(a, b) \
	__TEST_EQUAL__(state, a, b);

#define STATE_TEST_END \
	__TEST_END__(state);



#define UNIT_TEST_START \
	__TEST_START__(unit);

#define UNIT_TEST_AVOID(cond) \
	__TEST_AVOID__(unit, cond);

#define UNIT_TEST_ASSERT(cond, ...) \
	__TEST_ASSERT__(unit, cond, __VA_ARGS__);

#define UNIT_TEST_EQUAL(a, b) \
	__TEST_EQUAL__(unit, a, b);

#define UNIT_TEST_STR_EQUAL(a, b) \
	__TEST_STR_EQUAL__(unit, a, b);

#define UNIT_TEST_FAIL \
	__TEST_FAIL__(unit);

#define UNIT_TEST_END \
	__TEST_END__(unit);

#endif



/* Exp argument */
#define ROOT  root
#define EXP_1 exp1
#define EXP_2 exp2


/*  ONE_CASE  */
#define CASE_UNARY(type, field, op)						\
	case type: VAL_OF(ROOT).field = op VAL_OF(EXP_1).field; break;

#define CASE_BINARY(type, field, op)					\
	case type: VAL_OF(ROOT).field = VAL_OF(EXP_1).field op VAL_OF(EXP_2).field; break;

#define CASE_RELOP(type, field, op)						\
	case type: VAL_OF(ROOT).i32 = VAL_OF(EXP_1).field op VAL_OF(EXP_2).field; break;

#define CASE_DIV(type, field, op)						\
	case type:											\
		if(VAL_OF(EXP_2).field == 0) {					\
			FLAG_OF(ROOT).cont = false;					\
			report_error("divided by zero");			\
		} else {										\
			VAL_OF(ROOT).field = VAL_OF(EXP_1).field op VAL_OF(EXP_2).field;	\
		}												\
		break;

#define CASE_ERROR(type, field, op)						\
	case type:break;

/*  CASE_LIST  */
#define CASE_LIST_INT(one_case, op)						\
	one_case(BT_INT,     i32, op)						\
	one_case(BT_INT8,    i8,  op)						\
	one_case(BT_UINT8,   u8,  op)						\
	one_case(BT_INT16,   i16, op)						\
	one_case(BT_UINT16,  u16, op)						\
	one_case(BT_INT32,   i32, op)						\
	one_case(BT_UINT32,  u32, op)						\
	one_case(BT_INT64,   i64, op)						\
	one_case(BT_UINT64,  u64, op)

#define CASE_LIST_FLOAT(one_case, op)					\
	one_case(BT_FLOAT,   f32, op)						\
	one_case(BT_FLOAT32, f32, op)						\
	one_case(BT_FLOAT64, f64, op)

#define CASE_LIST_NONE(one_case, op) 

#define CASE_LIST_FLOAT_ERROR(...)						\
	CASE_ERROR(BT_FLOAT,   f32, op)						\
	CASE_ERROR(BT_FLOAT32, f32, op)						\
	CASE_ERROR(BT_FLOAT64, f64, op)

/* HEAD */
#define UNARY_HANDLER_HEAD								\
	node_t *EXP_1 = get_child_node_w(ROOT, Exp);		\
	if(FLAG_OF(EXP_1).cont != true) {					\
		return;											\
	} else {											\
		FLAG_OF(ROOT).cont = true;						\
	}

#define BINARY_HANDLER_HEAD										\
	node_t *EXP_1 = get_child_node_w(ROOT, Exp);				\
	node_t *EXP_2 = get_child_node_with_skip_w(ROOT, Exp, 1);	\
	if(FLAG_OF(EXP_1).cont != true || FLAG_OF(EXP_2).cont != true) {	\
		return;													\
	} else {													\
		FLAG_OF(ROOT).cont = true;								\
	}

#define RELOP_HANDLER_HEAD BINARY_HANDLER_HEAD

#define DIV_HANDLER_HEAD BINARY_HANDLER_HEAD

/* MAKE_HANDLER */
#define MAKE_COMPRESS_HANDLER(name, op, form, case_list_a, case_list_b)	\
void compress_constant_ ## name(node_t *ROOT) {			\
	form ## _HANDLER_HEAD								\
														\
	switch(BT_OF(EXP_1)) {								\
		case_list_a(CASE_ ## form, op)					\
		case_list_b(CASE_ ## form, op)					\
		default:assert(0);								\
	}													\
}

/*=============================================================*/

MAKE_COMPRESS_HANDLER(plus, +, UNARY, CASE_LIST_INT, CASE_LIST_FLOAT)
MAKE_COMPRESS_HANDLER(minus, -, UNARY, CASE_LIST_INT, CASE_LIST_FLOAT)
MAKE_COMPRESS_HANDLER(lnot, !, UNARY, CASE_LIST_INT, CASE_LIST_FLOAT)
MAKE_COMPRESS_HANDLER(not, ~, UNARY, CASE_LIST_INT, CASE_LIST_FLOAT_ERROR)

MAKE_COMPRESS_HANDLER(add, +, BINARY, CASE_LIST_INT, CASE_LIST_FLOAT)
MAKE_COMPRESS_HANDLER(sub, -, BINARY, CASE_LIST_INT, CASE_LIST_FLOAT)
MAKE_COMPRESS_HANDLER(mul, *, BINARY, CASE_LIST_INT, CASE_LIST_FLOAT)

MAKE_COMPRESS_HANDLER(and,  &,  BINARY, CASE_LIST_INT, CASE_LIST_FLOAT_ERROR)
MAKE_COMPRESS_HANDLER(or,   |,  BINARY, CASE_LIST_INT, CASE_LIST_FLOAT_ERROR)
MAKE_COMPRESS_HANDLER(xor,  ^,  BINARY, CASE_LIST_INT, CASE_LIST_FLOAT_ERROR)
MAKE_COMPRESS_HANDLER(land, &&, BINARY, CASE_LIST_INT, CASE_LIST_FLOAT_ERROR)
MAKE_COMPRESS_HANDLER(lor,  ||, BINARY, CASE_LIST_INT, CASE_LIST_FLOAT_ERROR)

MAKE_COMPRESS_HANDLER(lshift, <<, BINARY, CASE_LIST_INT, CASE_LIST_FLOAT_ERROR)
MAKE_COMPRESS_HANDLER(rshift, >>, BINARY, CASE_LIST_INT, CASE_LIST_FLOAT_ERROR)

MAKE_COMPRESS_HANDLER(eq, ==, RELOP, CASE_LIST_INT, CASE_LIST_FLOAT)
MAKE_COMPRESS_HANDLER(ne, !=, RELOP, CASE_LIST_INT, CASE_LIST_FLOAT)
MAKE_COMPRESS_HANDLER(lt, <,  RELOP, CASE_LIST_INT, CASE_LIST_FLOAT)
MAKE_COMPRESS_HANDLER(le, <=, RELOP, CASE_LIST_INT, CASE_LIST_FLOAT)
MAKE_COMPRESS_HANDLER(ge, >=, RELOP, CASE_LIST_INT, CASE_LIST_FLOAT)
MAKE_COMPRESS_HANDLER(gt, >,  RELOP, CASE_LIST_INT, CASE_LIST_FLOAT)

MAKE_COMPRESS_HANDLER(div, /,  DIV, CASE_LIST_INT, CASE_LIST_FLOAT)
MAKE_COMPRESS_HANDLER(mod, %,  DIV, CASE_LIST_INT, CASE_LIST_FLOAT_ERROR)

/*=============================================================*/

#define CAST_CASE(bt, field, r_field)						\
	case bt: VAL_OF(ROOT).r_field = VAL_OF(EXP_1).field; break;

#define CAST_CASE_LIST(bt, field)						\
	case bt:											\
		switch(BT_OF(EXP_1)) {							\
			CAST_CASE(BT_INT,     i32, field)			\
			CAST_CASE(BT_INT8,    i8,  field)			\
			CAST_CASE(BT_UINT8,   u8,  field)			\
			CAST_CASE(BT_INT16,   i16, field)			\
			CAST_CASE(BT_UINT16,  u16, field)			\
			CAST_CASE(BT_INT32,   i32, field)			\
			CAST_CASE(BT_UINT32,  u32, field)			\
			CAST_CASE(BT_INT64,   i64, field)			\
			CAST_CASE(BT_UINT64,  u64, field)			\
			CAST_CASE(BT_FLOAT,   f32, field)			\
			CAST_CASE(BT_FLOAT32, f32, field)			\
			CAST_CASE(BT_FLOAT64, f64, field)			\
		}												\
		break;

/* implicit type conversion */
void compress_constant_cast(node_t *ROOT) {
	node_t *EXP_1 = get_child_node_w(ROOT, Exp);

	switch(BT_OF(ROOT)) {
		CAST_CASE_LIST(BT_INT,     i32)
		CAST_CASE_LIST(BT_INT8,    i8)
		CAST_CASE_LIST(BT_UINT8,   u8)
		CAST_CASE_LIST(BT_INT16,   i16)
		CAST_CASE_LIST(BT_UINT16,  u16)
		CAST_CASE_LIST(BT_INT32,   i32)
		CAST_CASE_LIST(BT_UINT32,  u32)
		CAST_CASE_LIST(BT_INT64,   i64)
		CAST_CASE_LIST(BT_UINT64,  u64)
		CAST_CASE_LIST(BT_FLOAT,   f32)
		CAST_CASE_LIST(BT_FLOAT32, f32)
		CAST_CASE_LIST(BT_FLOAT64, f64)
	}
}

char *value_format(int bt, exp_value_t value) {
	static char ret[20];
	const int len = sizeof(ret) - 1;
	switch(bt) {
		case BT_INT:    snprintf(ret, len, "%d", value.i32); break;
		case BT_INT8:   snprintf(ret, len, "%hhd", value.i8);break;
		case BT_UINT8:  snprintf(ret, len, "%hhu", value.u8);break;
		case BT_INT16:  snprintf(ret, len, "%hd", value.i16);break;
		case BT_UINT16: snprintf(ret, len, "%hu", value.u16);break;
		case BT_INT32:  snprintf(ret, len, "%d", value.i32); break;
		case BT_UINT32: snprintf(ret, len, "%u", value.u32); break;
		case BT_INT64:  snprintf(ret, len, "%ld", value.i64);break;
		case BT_UINT64: snprintf(ret, len, "%lu", value.u64);break;
		case BT_FLOAT:  snprintf(ret, len, "%f", value.f32); break;
		case BT_FLOAT32:snprintf(ret, len, "%f", value.f32); break;
		case BT_FLOAT64:snprintf(ret, len, "%lf", value.f64);break;
		default:        snprintf(ret, len, "<.>");           break;
	}
	return ret;
}

void compress_constant_relop(node_t *root) {
	node_t *relop = get_child_node_w(root, RELOP);
	switch(relop->production) {
		case LT: compress_constant_lt(root); break;
		case LE: compress_constant_le(root); break;
		case GT: compress_constant_gt(root); break;
		case GE: compress_constant_ge(root); break;
	}
}

node_handler_t compress_handlers[] = {
	[AST_Exp_is_ADD_Exp] = compress_constant_plus,
	[AST_Exp_is_SUB_Exp] = compress_constant_minus,
	[AST_Exp_is_NOT_Exp] = compress_constant_not,
	[AST_Exp_is_LNOT_Exp] = compress_constant_lnot,
	[AST_Exp_is_Exp_MULT_Exp] = compress_constant_mul,
	[AST_Exp_is_Exp_DIV_Exp] = compress_constant_div,
	[AST_Exp_is_Exp_MOD_Exp] = compress_constant_mod,
	[AST_Exp_is_Exp_ADD_Exp] = compress_constant_add,
	[AST_Exp_is_Exp_SUB_Exp] = compress_constant_sub,
	[AST_Exp_is_Exp_LSHIFT_Exp] = compress_constant_lshift,
	[AST_Exp_is_Exp_RSHIFT_Exp] = compress_constant_rshift,
	[AST_Exp_is_Exp_RELOP_Exp] = compress_constant_relop,
	[AST_Exp_is_Exp_NE_Exp] = compress_constant_ne,
	[AST_Exp_is_Exp_EQ_Exp] = compress_constant_eq,
	[AST_Exp_is_Exp_AND_Exp] = compress_constant_and,
	[AST_Exp_is_Exp_XOR_Exp] = compress_constant_xor,
	[AST_Exp_is_Exp_OR_Exp] = compress_constant_or,
	[AST_Exp_is_Exp_LAND_Exp] = compress_constant_land,
	[AST_Exp_is_Exp_LOR_Exp] = compress_constant_lor,
	[AST_Exp_is_TYPE_CAST] = compress_constant_cast,
};

#define NR_HANDLER ( sizeof(compress_handlers) / sizeof(compress_handlers[0]) )

void compress_constant(node_t *root) {
	int production = root->production;

	if(production >= NR_HANDLER) return;

	node_handler_t handler = compress_handlers[production];

	if(handler) handler(root);

	if(FLAG_OF(root).cont == true) {
		/* cut child nodes */
		root->production = AST_Exp_is_NUM;

		node_t *head = HEAD_OF(root);
		while(head) {
			node_t *cur_child = head;
			head = head->sibling;
			free(cur_child);
		}

		root->child = NULL;
	}
}



int main() {
	__FILE__; // just for test
	UNIT_TEST_START;
	UNIT_TEST_EQUAL(1, 1);
#if defined(COMMON_H) && defined __DEBUG__ && (1+2*3/2)
	eprintf("hello");
	for(int i = 0; i < 10; i++) {
		UNIT_TEST_ASSERT(i == i, "this should be true");
	}
#endif

#if 0
	logw("world");
#else
#  warning "warning test"
#  warning "warning test"
#  warning "warning test"
#  warning "warning test"
	logdw("hello world");
#endif
	UNIT_TEST_END;
}

#  error "error test"
int a;
#  error "error test"
int b;
#  error "error test"
int c;
#endif
