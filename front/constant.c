#include "front-com.h"
#include "constant.h"

/* 3 types: i64, f32, f64 */

typedef exp_value_t (*unary_operator_t)(exp_value_t);
typedef exp_value_t (*binary_operator_t)(exp_value_t, exp_value_t);

#define NAME_OF_OPERATOR(name, field)							\
	operator_ ## name ## _ ## field

#define NAME_OF_HANDLER(name)									\
	compress_constant_ ## name ## _exp

#define MAKE_UNARY_OPERATOR(name, field, op)					\
exp_value_t NAME_OF_OPERATOR(name, field)(exp_value_t e_val) {	\
	e_val.field = op e_val.field;								\
	return e_val;												\
}

#define MAKE_UNARY_OPERATOR_INT(name, op)						\
	MAKE_UNARY_OPERATOR(name, i8, op)							\
	MAKE_UNARY_OPERATOR(name, u8, op)							\
	MAKE_UNARY_OPERATOR(name, i16, op)							\
	MAKE_UNARY_OPERATOR(name, u16, op)							\
	MAKE_UNARY_OPERATOR(name, i32, op)							\
	MAKE_UNARY_OPERATOR(name, u32, op)							\
	MAKE_UNARY_OPERATOR(name, i64, op)							\
	MAKE_UNARY_OPERATOR(name, u64, op)

#define MAKE_UNARY_OPERATOR_FLOAT(name, op)						\
	MAKE_UNARY_OPERATOR(name, f32, op)							\
	MAKE_UNARY_OPERATOR(name, f64, op)

#define MAKE_UNARY_OPERATOR_ALL(name, op)						\
	MAKE_UNARY_OPERATOR_INT(name, op)							\
	MAKE_UNARY_OPERATOR_FLOAT(name, op)

MAKE_UNARY_OPERATOR_ALL(plus,           +);
MAKE_UNARY_OPERATOR_ALL(minus,          -);
MAKE_UNARY_OPERATOR_ALL(logic_not,      !);
MAKE_UNARY_OPERATOR_INT(arithmetic_not, ~);

/*=============================================================*/
#define MAKE_BINARY_OPERATOR(name, field, op)					\
exp_value_t NAME_OF_OPERATOR(name, field)(exp_value_t e_val1, exp_value_t e_val2) {	\
	e_val1.field = e_val1.field op e_val2.field;				\
	return e_val1;												\
}

#define MAKE_BINARY_OPERATOR_INT(name, op)						\
	MAKE_BINARY_OPERATOR(name, i8, op)							\
	MAKE_BINARY_OPERATOR(name, u8, op)							\
	MAKE_BINARY_OPERATOR(name, i16, op)							\
	MAKE_BINARY_OPERATOR(name, u16, op)							\
	MAKE_BINARY_OPERATOR(name, i32, op)							\
	MAKE_BINARY_OPERATOR(name, u32, op)							\
	MAKE_BINARY_OPERATOR(name, i64, op)							\
	MAKE_BINARY_OPERATOR(name, u64, op)

#define MAKE_BINARY_OPERATOR_FLOAT(name, op)					\
	MAKE_BINARY_OPERATOR(name, f32, op)							\
	MAKE_BINARY_OPERATOR(name, f64, op)

#define MAKE_BINARY_OPERATOR_ALL(name, op)						\
	MAKE_BINARY_OPERATOR_INT(name, op)							\
	MAKE_BINARY_OPERATOR_FLOAT(name, op)

MAKE_BINARY_OPERATOR_ALL(add,  +);
MAKE_BINARY_OPERATOR_ALL(sub,  -);
MAKE_BINARY_OPERATOR_ALL(mul,  *);

MAKE_BINARY_OPERATOR_INT(and,  &);
MAKE_BINARY_OPERATOR_INT(or,   |);
MAKE_BINARY_OPERATOR_INT(xor,  ^);
MAKE_BINARY_OPERATOR_INT(land, &&);
MAKE_BINARY_OPERATOR_INT(lor,  ||);

/*=============================================================*/
#define MAKE_RELOP_OPERATOR(name, field, op)					\
exp_value_t NAME_OF_OPERATOR(name, field)(exp_value_t e_val1, exp_value_t e_val2) {	\
	e_val1.i32 = e_val1.field op e_val2.field;					\
	return e_val1;												\
}

#define MAKE_RELOP_OPERATOR_INT(name, op)						\
	MAKE_RELOP_OPERATOR(name, i8, op)							\
	MAKE_RELOP_OPERATOR(name, u8, op)							\
	MAKE_RELOP_OPERATOR(name, i16, op)							\
	MAKE_RELOP_OPERATOR(name, u16, op)							\
	MAKE_RELOP_OPERATOR(name, i32, op)							\
	MAKE_RELOP_OPERATOR(name, u32, op)							\
	MAKE_RELOP_OPERATOR(name, i64, op)							\
	MAKE_RELOP_OPERATOR(name, u64, op)

#define MAKE_RELOP_OPERATOR_FLOAT(name, op)						\
	MAKE_RELOP_OPERATOR(name, f32, op)							\
	MAKE_RELOP_OPERATOR(name, f64, op)

#define MAKE_RELOP_OPERATOR_ALL(name, op)						\
	MAKE_RELOP_OPERATOR_INT(name, op)							\
	MAKE_RELOP_OPERATOR_FLOAT(name, op)

MAKE_RELOP_OPERATOR_ALL(eq,   ==);
MAKE_RELOP_OPERATOR_ALL(ne,   !=);
MAKE_RELOP_OPERATOR_ALL(lt,   <);
MAKE_RELOP_OPERATOR_ALL(le,   <=);
MAKE_RELOP_OPERATOR_ALL(ge,   >=);
MAKE_RELOP_OPERATOR_ALL(gt,   >);

/*=============================================================*/

#define BIND_OPERATOR(name, field, type)						\
	[type] = NAME_OF_OPERATOR(name, field),

#define BIND_OPERATOR_INT(name)									\
	BIND_OPERATOR(name, i32, BT_INT)							\
	BIND_OPERATOR(name, i8,  BT_INT8)							\
	BIND_OPERATOR(name, u8,  BT_UINT8)							\
	BIND_OPERATOR(name, i16, BT_INT16)							\
	BIND_OPERATOR(name, u16, BT_UINT16)							\
	BIND_OPERATOR(name, i32, BT_INT32)							\
	BIND_OPERATOR(name, u32, BT_UINT32)							\
	BIND_OPERATOR(name, i64, BT_INT64)							\
	BIND_OPERATOR(name, u64, BT_UINT64)

#define BIND_OPERATOR_FLOAT(name)								\
	BIND_OPERATOR(name, f32, BT_FLOAT)							\
	BIND_OPERATOR(name, f32, BT_FLOAT32)						\
	BIND_OPERATOR(name, f64, BT_FLOAT64)


/*=============================================================*/
#define DECL_UNARY_OPERATOR_INT(name)							\
static unary_operator_t name ## _handlers[NR_VALUE_BT] = { 		\
	BIND_OPERATOR_INT(name)										\
}

#define DECL_UNARY_OPERATOR_ALL(name)							\
static unary_operator_t name ## _handlers[NR_VALUE_BT] = { 		\
	BIND_OPERATOR_INT(name)										\
	BIND_OPERATOR_FLOAT(name)									\
}

DECL_UNARY_OPERATOR_ALL(plus);
DECL_UNARY_OPERATOR_ALL(minus);
DECL_UNARY_OPERATOR_ALL(logic_not);
DECL_UNARY_OPERATOR_INT(arithmetic_not);

#define MAKE_UNARY_COMPRESS_HANDLER(name)						\
void NAME_OF_HANDLER(name)(node_t *root) {						\
	node_t *exp = get_child_node_w(root, Exp);					\
	unary_operator_t handler = name ## _handlers[BT_OF(exp)];	\
	if(handler && FLAG_OF(exp).cont == EF_CONST_VALUE) {		\
		FLAG_OF(root).cont = EF_CONST_VALUE;					\
		VAL_OF(root) = handler(VAL_OF(exp));					\
	}															\
}

MAKE_UNARY_COMPRESS_HANDLER(plus);
MAKE_UNARY_COMPRESS_HANDLER(minus);
MAKE_UNARY_COMPRESS_HANDLER(logic_not);
MAKE_UNARY_COMPRESS_HANDLER(arithmetic_not);

/*=============================================================*/
#define DECL_BINARY_OPERATOR_INT(name)							\
static binary_operator_t name ## _handlers[NR_VALUE_BT] = { 	\
	BIND_OPERATOR_INT(name)										\
}

#define DECL_BINARY_OPERATOR_ALL(name)							\
static binary_operator_t name ## _handlers[NR_VALUE_BT] = { 	\
	BIND_OPERATOR_INT(name)										\
	BIND_OPERATOR_FLOAT(name)									\
}

DECL_BINARY_OPERATOR_ALL(add);
DECL_BINARY_OPERATOR_ALL(sub);
DECL_BINARY_OPERATOR_ALL(mul);

DECL_BINARY_OPERATOR_INT(and);
DECL_BINARY_OPERATOR_INT(or);
DECL_BINARY_OPERATOR_INT(xor);
DECL_BINARY_OPERATOR_INT(land);
DECL_BINARY_OPERATOR_INT(lor);

DECL_BINARY_OPERATOR_ALL(eq);
DECL_BINARY_OPERATOR_ALL(ne);
DECL_BINARY_OPERATOR_ALL(lt);
DECL_BINARY_OPERATOR_ALL(le);
DECL_BINARY_OPERATOR_ALL(ge);
DECL_BINARY_OPERATOR_ALL(gt);


#define MAKE_BINARY_COMPRESS_HANDLER(name)						\
void NAME_OF_HANDLER(name)(node_t *root) {						\
	node_t *exp1 = get_child_node_w(root, Exp);					\
	node_t *exp2 = get_child_node_with_skip_w(root, Exp, 1);	\
	binary_operator_t handler = name ## _handlers[BT_OF(exp1)];	\
	if(handler && FLAG_OF(exp1).cont == EF_CONST_VALUE			\
			&& FLAG_OF(exp2).cont == EF_CONST_VALUE) {			\
		FLAG_OF(root).cont = EF_CONST_VALUE;					\
		VAL_OF(root) = handler(VAL_OF(exp1), VAL_OF(exp2));		\
	}															\
}

MAKE_BINARY_COMPRESS_HANDLER(add);
MAKE_BINARY_COMPRESS_HANDLER(sub);
MAKE_BINARY_COMPRESS_HANDLER(mul);
MAKE_BINARY_COMPRESS_HANDLER(and);
MAKE_BINARY_COMPRESS_HANDLER(or);
MAKE_BINARY_COMPRESS_HANDLER(xor);
MAKE_BINARY_COMPRESS_HANDLER(land);
MAKE_BINARY_COMPRESS_HANDLER(lor);

MAKE_BINARY_COMPRESS_HANDLER(eq);
MAKE_BINARY_COMPRESS_HANDLER(ne);
MAKE_BINARY_COMPRESS_HANDLER(lt);
MAKE_BINARY_COMPRESS_HANDLER(le);
MAKE_BINARY_COMPRESS_HANDLER(ge);
MAKE_BINARY_COMPRESS_HANDLER(gt);

/*=============================================================*/

node_handler_t compress_constant_handlers[] = {
	[AST_Exp_is_ADD_Exp] = NULL,
	[AST_Exp_is_SUB_Exp] = NULL,
	[AST_Exp_is_NOT_Exp] = NULL,
	[AST_Exp_is_LNOT_Exp] = NULL,
	[AST_Exp_is_Exp_MULT_Exp] = NULL,
	[AST_Exp_is_Exp_DIV_Exp] = NULL,
	[AST_Exp_is_Exp_MOD_Exp] = NULL,
	[AST_Exp_is_Exp_ADD_Exp] = NULL,
	[AST_Exp_is_Exp_SUB_Exp] = NULL,
	[AST_Exp_is_Exp_LSHIFT_Exp] = NULL,
	[AST_Exp_is_Exp_RSHIFT_Exp] = NULL,
	[AST_Exp_is_Exp_RELOP_Exp] = NULL,
	[AST_Exp_is_Exp_NE_Exp] = NULL,
	[AST_Exp_is_Exp_EQ_Exp] = NULL,
	[AST_Exp_is_Exp_AND_Exp] = NULL,
	[AST_Exp_is_Exp_XOR_Exp] = NULL,
	[AST_Exp_is_Exp_OR_Exp] = NULL,
	[AST_Exp_is_Exp_LAND_Exp] = NULL,
	[AST_Exp_is_Exp_LOR_Exp] = NULL,
};

void compress_constant(node_t *root) {
}
