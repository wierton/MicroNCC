#include "front-com.h"
#include "constant.h"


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

	if(FLAG_OF(EXP_1).cont == false)
		return;

	FLAG_OF(ROOT).cont = true;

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
		default:FLAG_OF(ROOT).cont = false;break;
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
	[AST_Exp_is_LP_TypeName_RP_Exp] = compress_constant_cast,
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

		free_all_child_nodes(root);
	}
}



