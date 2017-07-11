#ifndef NODE_H
#define NODE_H

#include "header.h"
#include "type.h"
#include "register.h"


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

enum addr_type_t {
	ADDR_TYPE_STACK,
	ADDR_TYPE_STATIC,
	ADDR_TYPE_REG,
};

/* =========================================================== */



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


/* location */
typedef struct location_t {
	int first_line;
	int last_line;
	int first_column;
	int last_column;
} location_t;


/* define a node */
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
