#ifndef FRONT_NODE_H
#define FRONT_NODE_H

#include "header.h"
#include "type.h"
#include "mem/mem.h"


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


typedef struct active_function_t {
	struct node_t *ret_node;
	struct node_t *declr_node;

	uint32_t stack_size;
} active_function_t;


#define MAKE_IDENT_POINTER(_syminfo, _dt, _origin) ({ \
		ident_info_t *ii = (ident_info_t *)zalloc(sizeof(ident_info_t)); \
		ii->syminfo = _syminfo;                       \
		ii->dt      = _dt;                            \
		ii->origin  = _origin;                        \
		ii;                                           \
	})

#define UOS_STR(is_union) is_union ? "union" : "struct"
#define UOS_SPACE_STR(is_union) is_union ? "union " : "struct "


typedef struct extra_node_info_t {
	struct type_t **bkt;      // data type need to be backfilled

	union {
		struct {
			int ct;
			int qulfr;
			int st_info;
		};                    // TypeSpec, DeclnSpec
		                      // StarList, TypeQulfrList, TypeQulfr
							  // InitorDeclr(backfilled by Spec)

		struct {
			struct uos_field_t *uf;
			struct type_t *pdt;
			int pbt;		  // Listor: parent node's bt
		};

		struct {
			struct uos_field_t **puf;
			bool in_union;    // ...
			uint32_t off;     // offset in bits
			uint32_t bw;      // bitfield width
		};                    // CompDecln, CompDeclr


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
#define CONVERT_TO_LOCATION(a)					\
	(location_t) {								\
		.first_line = (a)->first_line,			\
		.last_line = (a)->last_line,			\
		.first_column = (a)->first_column,		\
		.last_column = (a)->last_column,		\
	}
} location_t;


/* define a node */
typedef struct node_t {
	struct node_t *sibling;
	struct node_t *child;

	/* semantic structure */
	int token;             // syntax value like `Program` `TYPE` `INT`
	int production;        // production like `AST_Exp_is_ID`


	char *id;              // identifier
	struct type_t *dt;     // data type: exp, initor

	struct mem_info_t *pmi;

	struct node_t *last_child;
	extra_node_info_t eni; // extra node info

	/*---------------------------------------------------------*/
	location_t location;   // position of this token 
} node_t;


/* define some macros for convenience */
#define HEAD_OF(a) a->child

#define ID_OF(a) ((a)->id ? (a)->id : "<anonymous>")

#define BT_OF(a)                                 \
	_Generic(a,                                  \
			node_t *:((node_t *)a)->dt->bt,      \
			type_t *:((type_t *)a)->bt,          \
			default :assert(0))                  \

#define QUALIFIER_OF(a) a->eni.qulfr

#define REG_OF(a) a->eni.addr.reg


typedef void (*node_handler_t)(node_t *);

/* analyse syntax of a single production */
void syntax_analysis(node_t *root);

/*scan string and parse it*/
void scan_from_string(const char *string);

/* format lexval */
char *lexval_format(int lexval);

#endif
