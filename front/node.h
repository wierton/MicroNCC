#ifndef FRONT_NODE_H
#define FRONT_NODE_H

#include "type.h"
#include "constant.h"


/* class storage */
/* TODO:rename these macros, use posix standards */
#define ClassTypedef  1
#define ClassExtern   2
#define ClassStatic   3
#define ClassAuto     4
#define ClassRegister 5
#define ClassBad      0xff
/* qualifier */
#define QulfrConst    1
#define QulfrVolatile 2
#define QulfrBad      0xff


/* CT_ COMBINE_TYPE_ */
#define CT_VALID    0
#define CT_SIGNED   1
#define CT_UNSIGNED 2
#define CT_SHORT    4
#define CT_CHAR     8
#define CT_INT      16
#define CT_LONG     32
#define CT_LONGLONG 64
#define CT_DOUBLE   128
#define CT_INVALID  256

/* exp flags: lvalue or rvalue */
#define EF_LEFT_VALUE      0
#define EF_RIGHT_VALUE     1


/* defined for linker */
enum {
	SYMBOL_TYPE_NOTYPE  = 0,
	SYMBOL_TYPE_OBJECT  = 1,
	SYMBOL_TYPE_FUNC    = 2,
	SYMBOL_TYPE_SECTION = 3,
};

/* constraint */

typedef struct constraint_t {
	int type;
	reg_info_t *reg;
} constraint_t;

/* exp --> .. _exp_ .. */
#define COND_NONE           0
#define COND_WRITE_TO_REG   1
/* id = exp, id's value `write from` exp's value */
#define COND_WRITE_FROM_REG 2


typedef struct operand_t {
	uint32_t static_addr;
	uint32_t stack_addr;
} operand_t;

#define OPERAND_TYPE_NONE    0
#define OPERAND_TYPE_VALUE   1
#define OPERAND_TYPE_COMPLEX 2

/* =========================================================== */

typedef struct qnc_t {
	uint8_t class;
	uint8_t qulfr;
} qnc_t;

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
			uint32_t rel_addr      :1;  // is addr
			uint32_t side_effect   :1;
			uint32_t readonly      :1;
			uint32_t pure_function :1;
		};

		uint32_t val;
	};
} exp_flags_t;

typedef struct extra_node_info_t {
	union {
		struct {
			uint32_t block_addr;
			size_t block_size;
		};                    // FuncDef

		struct {
			struct node_t *last_child;
		                      // ExtDeclnList, ExpList
							  // InitorDeclrList, CompDeclnList
							  // CompDeclrList, EnumorList
							  // ParaDeclnList, IdList
							  // ListorList, StmtList
							  // STRING_LIST
			int enumor_value;
			bool enumor_value_setted;
			                  // Enumor, EnumorList
		};

		struct {
			// struct node_t *idnode;
			                  // int *func*()
			struct type_t **bkt;
			                  // data type need to be backfilled
							  // Declr, DirectDeclr, StarList, 
							  // AbstDeclr, DirectAbstDeclr
							  // CompDeclr, InitorDeclr
			union {
				int combine_type;
		                      // TypeSpec, DeclnSpec
		                      // StarList, TypeQulfrList, TypeQulfr
							  // InitorDeclr(backfilled by Spec)
				struct node_t *idnode;
							  // Declr
			};

			qnc_t qnc;        // qualifier and class
			                  // qualifier: const, volatile
			                  // class: typedef, extern, static,
			                  // auto, register
		};                    

		struct {
			struct uos_field_t *uf;
			                  // corresponding to `uos_field_t` pointer
			struct type_t *pdt;
			                  // parent node's dt
			int pbt;		  // Listor: parent node's bt
			int nr_array_elements;
			uint32_t offset;
			uint32_t size;
			bool is_top_level;
		};

		struct {
			struct uos_field_t **puf;
			uint32_t bw;      
		};                    // CompDecln, CompDeclr
			                  // CompDeclrList

		struct {
			// struct mem_info_t *e_mem;
			struct exp_flags_t e_flags;
			struct exp_value_t e_val;
			struct constraint_t e_cond;
			                  // for compress_constant

		};                    // Exp

		struct {
			array(struct node_t *) operands;
			                  // asm stmt operands
		};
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
struct node_t {
	struct node_t *sibling;
	struct node_t *child;

	char *id;              // identifier
	struct type_t *dt;     // data type: exp, initor
	struct ident_t *pii;

	/* semantic structure */
	int token;             // syntax value like `Program` `TYPE` `INT`
	int production;        // production like `AST_Exp_is_ID`



	extra_node_info_t eni; // extra node info

	/*=========================================================*/
	location_t location;   // position of this token 
};


/* define some macros for convenience */
#define HEAD_OF(a) a->child

#define ID_OF(a) ((a)->id ? (a)->id : "<anonymous>")

#define BT_OF(a)        ((node_t *)a)->dt->bt

#define QNC_OF(a)       a->eni.qnc
#define REG_OF(a)       a->eni.addr.reg
#define VAL_OF(a)       a->eni.e_val
#define FLAG_OF(a)      a->eni.e_flags
#define COND_OF(a)      a->eni.e_cond

typedef void (*node_handler_t)(node_t *);

/* analyse syntax of a single production */
void semantic_analysis(node_t *root);

/*scan string and parse it*/
void scan_from_string(const char *string);

/* format lexval */
char *token_format(int lexval);

#endif
