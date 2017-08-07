#ifndef FRONT_TYPE_H
#define FRONT_TYPE_H

#include "header.h"
#include "node.h"


// basic data type
enum {
	/*number*/
	SpecTypeInt = 0,      // integer: 10, 20
	SpecTypeFloat = 1,    // float: 1.2, 3.4
	SpecTypeInt8 = 2,     // also SpecTypeChar
	SpecTypeUint8 = 3,    // also SpecTypeBool
	SpecTypeInt16 = 4,
	SpecTypeUint16 = 5,
	SpecTypeInt32 = 6,
	SpecTypeUint32 = 7,
	SpecTypeInt64 = 8,
	SpecTypeUint64 = 9,
	SpecTypeFloat32 = 10,
	SpecTypeFloat64 = 11,
#define IS_VALUE_TYPE(a) ((a) <= SpecTypeFloat64)
	/*number*/
	SpecTypeString = 12,  // char *s="hello";equivalent to `char *`
	SpecTypeVoid = 13,
	/*-------type for semantic errors-------*/
	SpecTypeBad = 14,     // fail to deduce type
	SpecTypeUnknown = 15, // declarator
	SpecBTSeparator,
	// the above must be registered firstly
	SpecTypePointer,      // pointer type
	SpecTypeArray,
	SpecTypeComplex,
	SpecTypeFunction,
	SpecTypeStruct,
	SpecTypeUnion,
	SpecTypeEnd,
};


/* implicit type conversion:
 *   occurs in +, -, *, /, %
 *
 *   [RULES]
 *   int --> long --> float --> double
 *   byte --> short --> int
 *   char --> int
 *
 *   pointer + integer --> pointer
 *
 * unary op: ! ~ & ++ -- +a -a
 *
 * valid combinations
 * ==================
 *
 * type<T>
 * operator<OP>
 *
 * [=]
 * T = T; // assign operator can be applied to any two same type
 *
 * [+ -]=?
 * integer OP integer
 * integer OP float
 * float   OP integer
 * float   OP float
 * integer OP pointer
 * pointer OP integer
 *
 * [* % /]=?
 * integer OP integer
 * integer OP float
 * float   OP integer
 * float   OP float
 *
 * [<< >> & | ^]=?
 * integer OP integer
 *
 * [~]
 * OP integer
 *
 * [&& ||] and !
 * integer \      / integer
 * float   |--OP--| float
 * pointer /      \ pointer
 */
enum {
	CAssign = 1,         // a=b
	CAddSub = 2,         // a+b,a-b,a++,a--,++a,--a,a+=b,a-=b
	CMultDiv = 4,        // a*b,a/b,a%b,a*=b,a/=b,a%=b
	CBitop = 8,          // a&b,a|b,a^b,~a,a&=b,a|=b,a^=b,
	                     // a<<b,a>>b,a<<=b,a>>=b
	CRelop = 16,         // a<b,a>b,a<=b,a>=b,a==b,a!=b
	CLogic = 32,         // a && b, a || b, !a
	CMoreAccurate = 64,  // both 1 means eq
	CLessAccurate = 128, // both 0 means unable to compare
	CEqualAccurate = CMoreAccurate | CLessAccurate,
};




/* union or struct field */
typedef struct uos_field_t {
	char *id;                      // member id
	size_t bw;                     // bitwise width
	uint32_t off;                  // bitwise offset
	struct type_t *dt;             // data type
	struct node_t *origin;         // bind to node
	struct uos_field_t *next;      // next member
} uos_field_t;


/* function arguments */
typedef struct func_arg_t {
	char *id;                      // NULL for ellipsis
	struct type_t *dt;
	struct node_t *origin;         // where is this funcarg from
	struct func_arg_t *next;
} func_arg_t;


/* how to describe a type */
typedef struct type_t {
	int bt;
	int w;								   // width
	char *format_string;                   // format_string

	union {
		// for union or structure
		struct {
			struct uos_field_t *uf;
			char *uos_name;
		};

		// for function
		struct {
			struct type_t *ret;
			struct func_arg_t *fa;
			int ellipsis;
		};

		// for array, pointer
		struct {
			struct type_t *dt;

			int dim;                       // dimension of array
			                               // -1 means []
		};
	};
} type_t;



/* function alloc a new type descriptor */
type_t *new_type();

/* function alloc a new basic type descriptor */
type_t *new_btype(int bt);

/* function return a string formating the type descriptor*/
char *type_format(type_t *type);
/* similar to `type_format`, plus the function format struct */
char *uos_format(type_t *type);

/* find member id in structure or union */
uos_field_t *find_member(type_t *dt, char *id);

/* type equivalence */
int is_type_equivalent(type_t *dt1, type_t *dt2);

/* structural equivalence */
int is_structural_equivalent(type_t *dt1, type_t *dt2);

/* compare two type pointer */
int compare_type(type_t *dtA, type_t *dtB);

/* return type relation of given two types */
int get_type_relation(int btA, int btB);

/* return preset size of `bt` */
size_t get_width_of_btype(uint32_t bt);

/* return a pointer point to a type decriptor with bt `btype` */
type_t *convert_btype_to_pointer(uint32_t btype);

/* backfill size of data type */
int backfill_typesize(type_t *dt);

/* covert combine-type to `bt` */
int convert_ctype2type(int ct);

/* check type assignable */
void check_type_assignable(type_t *dt1, type_t *dt2, struct node_t *location);

/* calculate type compatibility */
int type_compatibility_between(type_t *dt1, type_t *dt2);

/* return a constant string for uos */
char *uos_to_string(bool is_union);
char *uos_space_to_string(bool is_union);

#endif
