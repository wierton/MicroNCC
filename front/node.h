#ifndef NODE_H
#define NODE_H

#include "register.h"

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

enum {
	QulfrClassNone = 0,
	// qualifier
	QulfrTypedef = 1,
	QulfrExtern = 2,
	QulfrStatic = 3,
	QulfrAuto = 4,
	QulfrRegister = 5,
	// class storage
	ClassConst = 1,
	ClassVolatile = 2,
	// bad combination
	QulfrClassBad = 0xffff,
};

enum {
	CombineTypeSigned = 1,
	CombineTypeUnsigned = 2,
	CombineTypeShort = 4,
	CombineTypeChar = 8,
	CombineTypeInt = 16,
	CombineTypeLong = 32,
	CombineTypeLongLong = 64,
	CombineTypeDouble = 128,
	CombineInvalid = 256,
};

/* eni.et
 * ======
 * rules:
 *   ExpTypeConstant + ExpTypeConstant --> ExpTypeConstant
 *   ExpTypeConstant + ExpTypeVariable --> ExpTypeVariable
 *
 *   for struct or union:
 *   ExpTypeConstant + ExpTypeVariable --> ExpTypeHalfConst
 * */
enum {
	ExpTypeLeftValue = 0,
	ExpTypeRightValue = 1,
	/*------------------*/
	ExpTypeVariableValue = 0,  // basic type: int, float, stirng
	ExpTypeConstantValue = 1,  // same as the above
	ExpTypeComplexValue = 2,
};


/* defined for linker */
enum {
	SYMBOL_TYPE_NOTYPE  = 0,
	SYMBOL_TYPE_OBJECT  = 1,
	SYMBOL_TYPE_FUNC    = 2,
	SYMBOL_TYPE_SECTION = 3,
};

enum {
	SYMBOL_BIND_LOCAL  = 0,
	SYMBOL_BIND_GLOBAL = 1,
	SYMBOL_BIND_WEAK   = 2,
	SYMBOL_BIND_DECL   = 3, // function declaration but not definition
};

/* =========================================================== */

struct node_t;
struct type_t;
struct func_arg_t;
struct uos_field_t;
struct nodelist_t;
struct reg_info_t;


enum addr_type_t {
	ADDR_TYPE_STACK,
	ADDR_TYPE_STATIC,
	ADDR_TYPE_REG,
};

typedef struct addr_t {
	enum addr_type_t addr_type;

	union {
		reg_info_t *reg;
		uintptr_t static_addr;
		off_t relative_addr;
	};
} addr_t;

typedef struct active_function_t {
	struct node_t *ret_node;
	struct node_t *declr_node;

	uint32_t stack_size;
} active_function_t;

typedef struct ident_info_t {

	uint16_t ref;             // how many times is this identifier referenced

	uint8_t syminfo;          // used in linker

	bool has_inited;          // is this identifer has been inited

	struct node_t *init_node; // where is this identifer inited

#define ST_BIND(info) ((info) >> 4)
#define ST_TYPE(info) ((info) & 0xf)
#define ST_INFO(bind, type) ((bind) << 4 | (type & 0xf))

							  // char *id; // deprecated
	struct type_t *dt;        // what is the type of this identifier
	struct node_t *origin;    // where is the identifier defined

	addr_t addr;

} ident_info_t;


#define MAKE_IDENT_POINTER(_syminfo, _dt, _origin) ({ \
		ident_info_t *ii = (ident_info_t *)malloc(sizeof(ident_info_t)); \
		ii->syminfo = _syminfo;                       \
		ii->dt      = _dt;                            \
		ii->origin  = _origin;                        \
		ii;                                           \
	})


typedef struct extra_node_info_t {
	struct type_t **bkt;      // data type need to be backfilled

	union {
		struct {
			int ct;
			int qulfr;
		};                    // TypeSpec, DeclnSpec
		                      // StarList, TypeQulfrList, TypeQulfr
							  // InitorDeclr(backfilled by Spec)

		struct type_t *dt;    // initor

		struct {
			struct nodelist_t *ndh;
			struct nodelist_t *ndt;
		};
							  // ExpList, InitorList

		struct {
			struct func_arg_t *idh;
			struct func_arg_t *idt;
		};                    // IdList, ParaList

		struct uos_field_t *uf;
		                      // used in `exp.id` and `exp->id`
							  // node to record field info,
							  // so that back end can use directly

		struct {
			// union of struct member
			struct uos_field_t *ufh;
			struct uos_field_t *uft;
			                  // used in CompDecln, CompDeclnList
							  //   CompDeclr, CompDeclrList
							  //   CompDeclnSpec
		};

		struct {
			addr_t addr;
			struct {
				uint32_t lrv  :1;  // left or right value
				uint32_t cont :2;  // constant
			} et;

			union {
				char *str;
				union {
					int8_t i8;
					uint8_t u8;
					int32_t i32;
					uint32_t u32;
					float f32;
				};
			};
		};                  // Exp
	};

} extra_node_info_t;

typedef struct nodelist_t {
	struct node_t *node;
	struct nodelist_t *next;
} nodelist_t;

typedef struct uos_member_t {
	char *id; // member name
	off_t off;// offset in bits
	size_t w; // width in bits
	struct type_t *dt;
} uos_member_t;


typedef struct uos_field_t {
	char *id;                      // member id
	size_t bw;                     // bitwise width
	uint32_t off;                  // bitwise offset
	struct type_t *dt;             // data type
	struct uos_field_t *next;      // next member
	struct node_t *node;           // bind node
} uos_field_t;

typedef struct func_arg_t {
	char *id;                      // NULL for ellipsis
	struct type_t *dt;
	struct func_arg_t *next;
	struct node_t *node;           // bind node
} func_arg_t;

typedef struct type_t {
	int bt;
	int w;
	char *format_string;                   // format_string

	union {
		// for union or structure
		struct {
			struct uos_field_t *uf;
			char *uos_name;
		};

		// for function
		struct {
			int ellipsis;
			struct type_t *ret;
			struct func_arg_t *fa;
		};

		// for array, pointer
		struct {
			struct type_t *dt;

			int dim;                       // dimension of array
			                               // -1 means []
		};
	};
} type_t;

typedef struct location_t {
	int first_line;
	int last_line;
	int first_column;
	int last_column;
} location_t;

typedef struct node_t {
	struct node_t *sibling;
	struct node_t *child;
	struct node_t *parent; // for reverse-travel

	struct node_t *pat;

	/* semantic structure */
	int token;             // syntax value like `Program` `TYPE` `INT`
	int production;        // production like `AST_Exp_is_ID`


	char *id;              // identifier
	type_t *dt;            // data type: exp, initor
	extra_node_info_t eni; // extra node info


	location_t location;   // position of this token 
} node_t;



#define BASIC_TYPE_OF(a) a->dt->bt
#define QUALIFIER_OF(a) a->eni.qulfr

#define REG_OF(a) a->eni.addr.reg



/* function alloc a new type descriptor */
type_t *new_spec();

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

/* covert combine-type to `bt` */
int convert_ctype2type(int ct);

typedef void (*node_handler_t)(node_t *);

/* analyse syntax of a single production */
void syntax_analysis(node_t *root);

/*scan string and parse it*/
void scan_from_string(const char *string);

/* format lexval */
char *lexval_format(int lexval);

/* find identifier in hash table */
ident_info_t *find_identifier(char *id);

/* push identifier into hash table */
void push_identifier(char *id, ident_info_t *ii);

/* calculate type compatibility */
int type_compatibility_between(type_t *dt1, type_t *dt2);

#endif
