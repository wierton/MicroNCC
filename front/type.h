#ifndef FRONT_TYPE_H
#define FRONT_TYPE_H

struct node_t;

/* basic data type */
enum {
	/*number*/
	BT_INT      = 0,      // integer: 10, 20
	BT_INT8     = 1,      // also BT_CHAR
	BT_UINT8    = 2,      // also BT_BOOL
	BT_INT16    = 3,      // also BT_SHORT
	BT_UINT16   = 4,
	BT_INT32    = 5,      // BT_LONG, BT_SIGNED
	BT_UINT32   = 6,      // BT_UNSIGNED
	BT_INT64    = 7,      // BT_LONGLONG
	BT_UINT64   = 8,
#define IS_INT_TYPE(a)   ((a) <= BT_UINT64)
	BT_FLOAT    = 9,      // float: 1.2, 3.4
	BT_FLOAT32  = 10,
	BT_FLOAT64  = 11,
	NR_VALUE_BT = 12,
#define IS_VALUE_TYPE(a) ((a) < NR_VALUE_BT)
	/*number*/
	BT_STRING   = 12,     // char *s="hello";equivalent to `char *`
	BT_VOID     = 13,
	/*-------type for semantic errors-------*/
	BT_BAD      = 14,     // fail to deduce type
	BT_UNKNOWN  = 15,     // declarator
	/* the above must be registered firstly */
	BT_SEPARATOR,
	BT_POINTER,
	BT_ARRAY,
	BT_FUNCTION,
	BT_STRUCT,
	BT_UNION,
	NR_BT,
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

/* TR_ TYPE_RELATION */
enum {
	TR_ASSIGN  = 1,          // a=b
	TR_ADD_SUB = 2,          // a+b,a-b,a++,a--,++a,--a,a+=b,a-=b
	TR_MUL_DIV = 4,          // a*b,a/b,a%b,a*=b,a/=b,a%=b
	TR_BITOP   = 8,          // a&b,a|b,a^b,~a,a&=b,a|=b,a^=b,
	                         // a<<b,a>>b,a<<=b,a>>=b
	TR_RELOP   = 16,         // a<b,a>b,a<=b,a>=b,a==b,a!=b
	TR_LOGIC   = 32,         // a && b, a || b, !a
	TR_MORE_ACCURATE  = 64,  // both 1 means eq
	TR_LESS_ACCURATE  = 128, // both 0 means unable to compare
	TR_EQUAL_ACCURATE = TR_MORE_ACCURATE | TR_LESS_ACCURATE,
};


/* union or struct field */
typedef struct uos_field_t {
	char *id;                      // member id
	size_t bw;                     // bitwise width
	uint32_t off;                  // bitwise offset
	struct type_t *dt;             // data type
	struct node_t *origin;         // node where this field defined
	struct uos_field_t *next;      // next member
} uos_field_t;


/* function arguments */
typedef struct func_arg_t {
	char *id;                      // NULL for ellipsis
	struct type_t *dt;
	struct node_t *origin;
	struct func_arg_t *next;
} func_arg_t;


/* how to describe a type */
struct type_t {
	int bt;
	uint32_t w;							   // width
	char *format_string;                   // format_string

	union {
		/* for union or structure */
		struct {
			struct uos_field_t *uf;
			char *uos_name;
		};

		/* for function */
		struct {
			struct type_t *ret;
			struct func_arg_t *fa;
			int ellipsis;
		};

		/* for array, pointer */
		struct {
			struct type_t *dt;

			int dim;                       // dimension of array
			                               // -1 means []
			size_t edim;
		};
	};
};

#define NEW_TYPE(...) ({					\
	type_t *_dt = zalloc(sizeof(type_t));	\
	*_dt = (type_t) { __VA_ARGS__ };		\
	_dt;									\
})

/* function alloc a new type descriptor */
type_t *new_type();

/* function alloc a new basic type descriptor */
type_t *new_btype(int bt);

/* function return a string formating the type descriptor*/
char *type_format_d(type_t *type);
/* similar to `type_format_d`, plus the function format struct */
char *uos_format_d(type_t *type);

/* find member id in structure or union */
uos_field_t *find_member(type_t *dt, char *id);

/* type equivalence */
int is_type_equivalent(type_t *dt1, type_t *dt2);

/* expand anonymous member */
void expand_anonymous_member(type_t *dt);

/* compare two type pointer */
int compare_type(type_t *dtA, type_t *dtB);

/* return type relation of given two types */
int get_type_relation(int btA, int btB);

/* return preset size of `bt` */
size_t get_width_of_btype(uint32_t bt);

/* return a type descriptor: array(n, char) */
type_t *convert_string_type_to_pointer(char *string);

/* return a pointer point to a type decriptor with bt `btype` */
type_t *convert_btype_to_pointer(uint32_t btype);

/* backfill size of data type */
int backfill_typesize(type_t *dt);

/**/
void backfill_uos_offset(type_t *dt);

/* covert combine-type to `bt` */
int convert_ctype2type(int ct);

/* check type assignable */
bool check_type_if_assignable(type_t *dt1, type_t *dt2, struct node_t *location);

/* calculate type compatibility */
int type_compatibility_between(type_t *dt1, type_t *dt2);

/* return a constant string for uos */
char *uos_to_string(bool is_union);
char *uos_space_to_string(bool is_union);

/* check duplicty in anonymous union or struct */
void check_duplicity_in_anonymous_uos(uos_field_t *uf);

#endif
