#ifndef NODE_H
#define NODE_H

// basic data type
enum {
	/*number*/
	SpecTypeInt8 = 0,  // also SpecTypeChar
	SpecTypeUint8 = 1, // also SpecTypeBool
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

// unary op:! ~ & ++ -- +a -a
enum {
	CAssign = 1,         // a=b
	CAddSub = 2,         // a+b,a-b,a++,a--,++a,--a,a+=b,a-=b
	CMultDiv = 4,        // a*b,a/b,a*=b,a/=b
	CBitop = 8,          // a&b,a|b,a^b,~a,a&=b,a|=b,a^=b,
	                     // a<<b,a>>b,a<<=b,a>>=b
	CRelop = 16,         // a<b,a>b,a<=b,a>=b,a==b,a!=b
	CLogic = 32,         // a && b, a || b, !a
	CMoreAccurate = 64,  // both 1 means eq
	CLessAccurate = 128, // both 0 means unable to compare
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

enum {
	ExpTypeLeftValue = 0,
	ExpTypeRightValue = 1,
	ExpTypeLRV = 0x1,
	ExpTypeConstId,
	ExpTypeVariableId,
	ExpTypeConstValue = 2,
	ExpTypeRunTimeConst,
	ExpTypeHalfConst,
};

typedef struct vi_t {
	// for variable
	int bt;       // 0 for code area
				  // 1 for global data
				  // 2 for local stack
				  // 3 for register
				  // 4 for const
	uintptr_t ba; // base addr
	uint32_t ref;
	off_t off;
	int qulfr;
} vi_t;

typedef struct imm_t {
	//FIXME
	void *buf;
	size_t bufsize;
	off_t *offarr;
	size_t *sizearr;
	size_t nr_var;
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
	union {
		struct {
			int ct;
			int qulfr;
		};                  // TypeSpec, DeclnSpec
		                    // StarList, TypeQulfrList, TypeQulfr

		struct {
			size_t cnt;     // CompDecln, CompDeclr
			queue_t *idq;
		};                  // IdList, ParaList

		struct {
			int label_index; //record the label index od id
			int record_label; //record or not  
			int depth_index;	//record the temp var index
			int record_depth; 
		};

		struct {
			int et;         // exp extra type info
			union {
				char *str;
				union {
					int8_t i8;
					uint8_t u8;
					int32_t i32;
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

typedef struct type_t {
	int bt;
	int w;
	char *format_string;       // format_string
	union {
		// ex. int **a[10][20]
		struct {
			struct type_t *dt; // actual spec,such as `struct A`
			size_t *dim;       // dimension: a[2][3][4]=>[2,3,4]
			size_t size;       // length of(dim)
			                   // works if bt == SpecTypeArray
							   // or bt == SpecTypeComp
			int nil;           // eg. int a[]; int a[][2][3];
		} arr;                 // array variable,

		struct {
			struct type_t *dt; // actual spec,such as `struct A`
			int pl;            // pointer level,
		} ptr;

		// deprecated member
		struct {
			struct type_t *dt; // actual spec,such as `struct A`
			size_t *dim;       // dimension: a[2][3][4]=>[2,3,4]
			size_t size;       // length of(dim)
			                   // works if bt == SpecTypeArray
							   // or bt == SpecTypeComp
			int nil;           // eg. int a[]; int a[][2][3];
			int pl;            // pointer level,
		} comp;

		struct {
			struct type_t *ret;
			struct type_t **argv;
			char **pid;
			int ellipsis;      // int func(int a, int b, ...)
			size_t argc;
		} func;                // function type

		struct {
			char *id;          // struct name
			uos_member_t *argv;
			size_t size;
		} uos;                 // union or struct
	};
} type_t;


typedef struct node_t {

	
	int label_index; //record the label index od id
	int record_label; //record or not  
	int depth_index;	//record the temp var index
	int record_depth; 


	struct node_t *sibling;
	struct node_t *child;
	struct node_t *parent; // for reverse-travel

	/* semantic structure */
	int token;             // syntax value like `Program` `TYPE` `INT`
	int production;        // production like `AST_Exp_is_ID`


	char *id;              // identifier
	type_t *dt;            // data type
	extra_node_info_t eni;  // extra node info

	/* for debugging */
	int error;
	int lineno, column;
} node_t;

/* function alloc a new type descriptor */
type_t *new_spec();

/* function return a string formating the type descriptor*/
char *type_format(type_t *type);
/* similar to `type_format`, plus the function format struct */
char *uos_format(type_t *type);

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
