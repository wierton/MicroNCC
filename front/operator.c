#include "operator.h"
#include "type.h"

/* 3 types: i64, f32, f64 */

#define NAME_OF_OPERATOR(name, field) \
	operator_ ## name ## _ ## field

#define MAKE_UNARY_OPERATOR(name, field, op)				\
exp_value_t NAME_OF_OPERATOR(name, field)(exp_value_t e_val) {	\
	e_val.field = op e_val.field;							\
	return e_val;											\
}

#define MAKE_UNARY_OPERATOR_INT(name, op)		\
	MAKE_UNARY_OPERATOR(name, i8, op)			\
	MAKE_UNARY_OPERATOR(name, u8, op)			\
	MAKE_UNARY_OPERATOR(name, i16, op)			\
	MAKE_UNARY_OPERATOR(name, u16, op)			\
	MAKE_UNARY_OPERATOR(name, i32, op)			\
	MAKE_UNARY_OPERATOR(name, u32, op)			\
	MAKE_UNARY_OPERATOR(name, i64, op)			\
	MAKE_UNARY_OPERATOR(name, u64, op)

#define MAKE_UNARY_OPERATOR_FLOAT(name, op)		\
	MAKE_UNARY_OPERATOR(name, f32, op)			\
	MAKE_UNARY_OPERATOR(name, f64, op)

#define MAKE_UNARY_OPERATOR_ALL(name, op)		\
	MAKE_UNARY_OPERATOR_INT(name, op)			\
	MAKE_UNARY_OPERATOR_FLOAT(name, op)

MAKE_UNARY_OPERATOR_ALL(plus,           +);
MAKE_UNARY_OPERATOR_ALL(minus,          -);
MAKE_UNARY_OPERATOR_INT(arithmetic_not, ~);
MAKE_UNARY_OPERATOR_INT(logic_not,      !);

#define MAKE_BINARY_OPERATOR(name, field, op)				\
exp_value_t NAME_OF_OPERATOR(name, field)(exp_value_t e_val1, exp_value_t e_val2) {	\
	e_val1.field = e_val1.field op e_val2.field;			\
	return e_val1;											\
}

#define MAKE_BINARY_OPERATOR_INT(name, op)		\
	MAKE_BINARY_OPERATOR(name, i8, op)			\
	MAKE_BINARY_OPERATOR(name, u8, op)			\
	MAKE_BINARY_OPERATOR(name, i16, op)			\
	MAKE_BINARY_OPERATOR(name, u16, op)			\
	MAKE_BINARY_OPERATOR(name, i32, op)			\
	MAKE_BINARY_OPERATOR(name, u32, op)			\
	MAKE_BINARY_OPERATOR(name, i64, op)			\
	MAKE_BINARY_OPERATOR(name, u64, op)

#define MAKE_BINARY_OPERATOR_FLOAT(name, op)	\
	MAKE_BINARY_OPERATOR(name, f32, op)			\
	MAKE_BINARY_OPERATOR(name, f64, op)

#define MAKE_BINARY_OPERATOR_ALL(name, op)		\
	MAKE_BINARY_OPERATOR_INT(name, op)			\
	MAKE_BINARY_OPERATOR_FLOAT(name, op)

MAKE_BINARY_OPERATOR_ALL(add,  +);
MAKE_BINARY_OPERATOR_ALL(sub,  -);
MAKE_BINARY_OPERATOR_ALL(mul,  *);
MAKE_BINARY_OPERATOR_ALL(eq,   ==);
MAKE_BINARY_OPERATOR_ALL(ne,   !=);
MAKE_BINARY_OPERATOR_ALL(lt,   <);
MAKE_BINARY_OPERATOR_ALL(le,   <=);
MAKE_BINARY_OPERATOR_ALL(ge,   >=);
MAKE_BINARY_OPERATOR_ALL(gt,   >);

MAKE_BINARY_OPERATOR_INT(and,  &);
MAKE_BINARY_OPERATOR_INT(or,   |);
MAKE_BINARY_OPERATOR_INT(xor,  ^);
MAKE_BINARY_OPERATOR_INT(land, &&);
MAKE_BINARY_OPERATOR_INT(lor,  ||);



void compress_constant(node_t *root) {
}
