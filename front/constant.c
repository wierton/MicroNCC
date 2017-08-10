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
			FLAG_OF(ROOT).cont = EF_VAR_VALUE;			\
			report_error("divided by zero");			\
		} else {										\
			VAL_OF(ROOT).i32 = VAL_OF(EXP_1).field op VAL_OF(EXP_2).field;	\
		}												\
		break;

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

/* HEAD */
#define UNARY_HANDLER_HEAD								\
	node_t *EXP_1 = get_child_node_w(ROOT, Exp);		\
	if(FLAG_OF(EXP_1).cont != EF_CONST_VALUE) {			\
		return;											\
	} else {											\
		FLAG_OF(ROOT).cont = EF_CONST_VALUE;			\
	}

#define BINARY_HANDLER_HEAD										\
	node_t *EXP_1 = get_child_node_w(ROOT, Exp);				\
	node_t *EXP_2 = get_child_node_with_skip_w(ROOT, Exp, 1);	\
	if(FLAG_OF(EXP_1).cont != EF_CONST_VALUE || FLAG_OF(EXP_2).cont != EF_CONST_VALUE) {	\
		return;													\
	} else {													\
		FLAG_OF(ROOT).cont = EF_CONST_VALUE;					\
	}

#define RELOP_HANDLER_HEAD BINARY_HANDLER_HEAD

#define DIV_HANDLER_HEAD BINARY_HANDLER_HEAD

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
MAKE_COMPRESS_HANDLER(not, ~, UNARY, CASE_LIST_INT, CASE_LIST_NONE)

MAKE_COMPRESS_HANDLER(add, +, BINARY, CASE_LIST_INT, CASE_LIST_FLOAT)
MAKE_COMPRESS_HANDLER(sub, -, BINARY, CASE_LIST_INT, CASE_LIST_FLOAT)
MAKE_COMPRESS_HANDLER(mul, *, BINARY, CASE_LIST_INT, CASE_LIST_FLOAT)

MAKE_COMPRESS_HANDLER(and,  &,  BINARY, CASE_LIST_INT, CASE_LIST_NONE)
MAKE_COMPRESS_HANDLER(or,   |,  BINARY, CASE_LIST_INT, CASE_LIST_NONE)
MAKE_COMPRESS_HANDLER(xor,  ^,  BINARY, CASE_LIST_INT, CASE_LIST_NONE)
MAKE_COMPRESS_HANDLER(land, &&, BINARY, CASE_LIST_INT, CASE_LIST_NONE)
MAKE_COMPRESS_HANDLER(lor,  ||, BINARY, CASE_LIST_INT, CASE_LIST_NONE)

MAKE_COMPRESS_HANDLER(lshift, <<, BINARY, CASE_LIST_INT, CASE_LIST_NONE)
MAKE_COMPRESS_HANDLER(rshift, >>, BINARY, CASE_LIST_INT, CASE_LIST_NONE)

MAKE_COMPRESS_HANDLER(eq, ==, RELOP, CASE_LIST_INT, CASE_LIST_FLOAT)
MAKE_COMPRESS_HANDLER(ne, !=, RELOP, CASE_LIST_INT, CASE_LIST_FLOAT)
MAKE_COMPRESS_HANDLER(lt, <,  RELOP, CASE_LIST_INT, CASE_LIST_FLOAT)
MAKE_COMPRESS_HANDLER(le, <=, RELOP, CASE_LIST_INT, CASE_LIST_FLOAT)
MAKE_COMPRESS_HANDLER(ge, >=, RELOP, CASE_LIST_INT, CASE_LIST_FLOAT)
MAKE_COMPRESS_HANDLER(gt, >,  RELOP, CASE_LIST_INT, CASE_LIST_FLOAT)

MAKE_COMPRESS_HANDLER(div, %,  DIV, CASE_LIST_INT, CASE_LIST_NONE)
MAKE_COMPRESS_HANDLER(mod, /,  DIV, CASE_LIST_INT, CASE_LIST_FLOAT)

/*=============================================================*/

char *value_format(exp_value_t *value) {
	return NULL;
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

void compress_constant(node_t *root) {
	int production = root->production;

	switch(production) {
		case AST_Exp_is_ADD_Exp:
			compress_constant_plus(root);
			break;
		case AST_Exp_is_SUB_Exp:
			compress_constant_minus(root);
			break;
		case AST_Exp_is_NOT_Exp:
			compress_constant_not(root);
			break;
		case AST_Exp_is_LNOT_Exp:
			compress_constant_lnot(root);
			break;
		case AST_Exp_is_Exp_MULT_Exp:
			compress_constant_mul(root);
			break;
		case AST_Exp_is_Exp_DIV_Exp:
			compress_constant_div(root);
			break;
		case AST_Exp_is_Exp_MOD_Exp:
			compress_constant_mod(root);
			break;
		case AST_Exp_is_Exp_ADD_Exp:
			compress_constant_add(root);
			break;
		case AST_Exp_is_Exp_SUB_Exp:
			compress_constant_sub(root);
			break;
		case AST_Exp_is_Exp_LSHIFT_Exp:
			compress_constant_lshift(root);
			break;
		case AST_Exp_is_Exp_RSHIFT_Exp:
			compress_constant_rshift(root);
			break;
		case AST_Exp_is_Exp_RELOP_Exp:
			compress_constant_relop(root);
			break;
		case AST_Exp_is_Exp_NE_Exp:
			compress_constant_ne(root);
			break;
		case AST_Exp_is_Exp_EQ_Exp:
			compress_constant_eq(root);
			break;
		case AST_Exp_is_Exp_AND_Exp:
			compress_constant_and(root);
			break;
		case AST_Exp_is_Exp_XOR_Exp:
			compress_constant_xor(root);
			break;
		case AST_Exp_is_Exp_OR_Exp:
			compress_constant_or(root);
			break;
		case AST_Exp_is_Exp_LAND_Exp:
			compress_constant_land(root);
			break;
		case AST_Exp_is_Exp_LOR_Exp:
			compress_constant_lor(root);
			break;
	}
}
