#ifndef NODE_H
#define NODE_H

// basic data type
enum {
	/*number*/
	SpecTypeInt8 = 0,     // also SpecTypeChar
	SpecTypeUint8 = 1,    // also SpecTypeBool
	SpecTypeInt16 = 2,
	SpecTypeUint16 = 3,
	SpecTypeInt32 = 4,
	SpecTypeUint32 = 5,
	SpecTypeInt64 = 6,
	SpecTypeUint64 = 7,
	SpecTypeFloat32 = 8,
	SpecTypeFloat64 = 9,
	/*number*/
	SpecTypeString = 10,  // char *s="hello";equivalent to `char *`
	SpecTypeVoid = 11,
	/*-------type for semantic errors-------*/
	SpecTypeBad = 12,     // fail to deduce type
	SpecTypeUnknown = 13, // declarator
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

enum {
	SymbolStrong,
	SymbolWeak,
	SymbolFuncDecln,
};

/* =========================================================== */

struct node_t;
struct type_t;
struct func_arg_t;
struct uos_field_t;

typedef struct vi_t {
	// for variable
	int bt;       // 0 for code area
				  // 1 for global data
				  // 2 for local stack
				  // 3 for register
				  // 4 for const
	uintptr_t ba; // base addr
	uint32_t ref;
	int qulfr;
	int symness;
} vi_t;

typedef struct ident_info_t {
	char *id;
	struct type_t *dt;  // type system
	vi_t vi;
	struct node_t *node;
} ident_info_t;

enum {
	ImmEleTypeExp,
	ImmEleTypeChild,
};

enum {
	ImmTypeCommon,   // {0, 1}
	ImmTypeIndex,    // {[0] = 12, [1] = 27}
	ImmTypeMember,   // {.field = 27}
};

typedef struct imm_ele_t {
	int bt;

	union {
		struct node_t *exp;  // {1 + 5 * floor(a), parse("3+7")}

		struct imm_t *child; // {{0, 1}, ...}
	};

	struct imm_t *next;
} imm_ele_t;

typedef struct imm_t {
	int bt;

	union {
		int index;
		char *member;
	};

	imm_ele_t *imme;

	struct imm_t *next;
} imm_t;

typedef struct extra_node_info_t {
	/*
	 *    Enumor->_32 and Enumor->t
	 *    TypeSpec->ct(combine type)
	 *    DeclnSpec->ct(combine type), DeclnSpec->qulfr
	 *    TypeQulfr->qulfr
	 *
	 *    StarList->qulfr(qualifier)
	 *    TypeQulfrList->qulfr
	 *    TypeQulfr->qulfr
	 *
	 *    Declr->qulfr, Declr->id
	 *    DirectDeclr->qulfr, DirectDeclr->id
	 *
	 *    IdList->cnt, IdList->pid
	 *    ParaList->cnt, ParaList->pid
	 *    ParaTypeList->pid
	 *
	 *    ParaDecln->id
	 *
	 *    CompDecln->cnt
	 *    CompDeclr->id, CompDeclr->cnt
	 *
	 *    ID->id
	 *    for `Exp` node, use of member variable can be identified
	 *      by dt.
	 *    Exp->t(const or not), Exp->_32(value), Exp->str
	 */
	struct type_t **bkt;    // data type need to be backfilled

	union {
		struct node_t *initor;
                            // InitorDeclr

		struct {
			int ct;
			int qulfr;
		};                  // TypeSpec, DeclnSpec
		                    // StarList, TypeQulfrList, TypeQulfr

		struct {
			struct func_arg_t *idh;
			struct func_arg_t *idt;
		};                  // IdList, ParaList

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

	/* semantic structure */
	int token;             // syntax value like `Program` `TYPE` `INT`
	int production;        // production like `AST_Exp_is_ID`


	char *id;              // identifier
	type_t *dt;            // data type
	extra_node_info_t eni; // extra node info

	/* for debugging */
	int error;

	location_t location;
} node_t;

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

typedef void (*SemanFunc)(node_t *);

/* analyse syntax of a single production */
void syntax_analysis(node_t *root);

/*scan string and parse it*/
void scan_from_string(const char *string);

/* format lexval */
char *lexval_format(int lexval);

#endif
