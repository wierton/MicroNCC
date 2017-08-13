#ifndef FRONT_NODE_H
#define FRONT_NODE_H

#include "type.h"
#include "constant.h"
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
	EF_LEFT_VALUE = 0,
	EF_RIGHT_VALUE = 1,
	/*==================*/
	EF_VAR_VALUE = 0,  // basic type: int, float, stirng
	EF_CONST_VALUE = 1,  // same as the above
};


/* defined for linker */
enum {
	SYMBOL_TYPE_NOTYPE  = 0,
	SYMBOL_TYPE_OBJECT  = 1,
	SYMBOL_TYPE_FUNC    = 2,
	SYMBOL_TYPE_SECTION = 3,
};


/* =========================================================== */


typedef struct active_function_t {
	struct node_t *ret_node;
	struct node_t *declr_node;

	uint32_t stack_size;
} active_function_t;


typedef struct exp_flags_t {
	union {
		struct {
			uint32_t lrv  :1;  // left or right value
			uint32_t cont :2;  // constant value
			uint32_t pure_function :1;
		};

		uint32_t val;
	};
} exp_flags_t;

typedef struct extra_node_info_t {
	union {
		struct node_t *last_child;
		                      // ExtDeclnList, ExpList
							  // InitorDeclrList, CompDeclnList
							  // CompDeclrList, EnumorList
							  // ParaDeclnList, IdList
							  // ListorList, StmtList
							  // STRING_LIST

		struct {
			int enumor_value;
			bool enumor_value_setted;
		};

		struct {
			// struct node_t *idnode;
			                  // int *func*()
			struct type_t **bkt;
			                  // data type need to be backfilled
							  // Declr, DirectDeclr, StarList, 
							  // AbstDeclr, DirectAbstDeclr
							  // CompDeclr, InitorDeclr
			int qulfr;
			int combine_type;
		                      // TypeSpec, DeclnSpec
		                      // StarList, TypeQulfrList, TypeQulfr
							  // InitorDeclr(backfilled by Spec)
		};                    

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
			struct exp_flags_t e_flags;
			struct exp_value_t e_val;
		};                         // Exp
	};

} extra_node_info_t;


/* location */
typedef struct location_t {
	int first_line;
	int last_line;
	int first_column;
	int last_column;
} location_t;

#define CONVERT_TO_LOCATION(a)					\
	(location_t) {								\
		.first_line = (a)->first_line,			\
		.last_line = (a)->last_line,			\
		.first_column = (a)->first_column,		\
		.last_column = (a)->last_column,		\
	}


/* define a node */
typedef struct node_t {
	struct node_t *sibling;
	struct node_t *child;

	/* semantic structure */
	int token;             // syntax value like `Program` `TYPE` `INT`
	int production;        // production like `AST_Exp_is_ID`


	char *id;              // identifier
	struct type_t *dt;     // data type: exp, initor
	struct ident_info_t *pii;

	extra_node_info_t eni; // extra node info

	/*=========================================================*/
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
#define REG_OF(a)       a->eni.addr.reg
#define VAL_OF(a)       a->eni.e_val
#define FLAG_OF(a)      a->eni.e_flags

typedef void (*node_handler_t)(node_t *);

/* analyse syntax of a single production */
void syntax_analysis(node_t *root);

/*scan string and parse it*/
void scan_from_string(const char *string);

/* format lexval */
char *token_format(int lexval);

#endif
