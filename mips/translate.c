#include "elf/secapi.h"
#include "front/node.h"
#include "front/ast.h"
#include "front/scope.h"
#include "mips/mips.h"
#include "mips/instruction.h"
#include "mem/mem.h"


/* function block: FuncDef, Stmt, Exp */

extern section_t *_text;

extern node_t *active_node;

extern reg_info_t *reg_zero, *reg_at;

extern section_t *_text;
extern section_t *_data;
extern section_t *_rodata;
extern section_t *_rel_text;
extern section_t *_rel_data;


/* declare some functions */
void mips_translate_subtree(node_t *root);


/*========================================================*/

reg_info_t *mips_new_reg_s() {
	extern reg_info_t *reg_at;

	reg_info_t *reg = new_reg();

	if(reg == NULL)
	   	reg = reg_at;
	return reg;
}

reg_info_t *getreg() {
	reg_info_t *reg = new_reg();

	if(reg == NULL) reg = select_used_register();

	free_reg(reg);

	// FIXME:
	if(reg->dirty)
		;//mips_write_back_register(reg);
	return reg;
}


/*========================================================*/

void mips_translate_ignore(node_t *root) {
	/* do nothing */
}


/* ExtDecln */
void mips_translate_extdecln_is_decln(node_t *root) {
	layout_extdecln_is_decln(root);
}

/* FuncDef */
void mips_translate_funcdef(node_t *root) {
	node_t *compst = get_child_node_w(root, CompSt);

	root->eni.block_addr = getpc();

	mips_translate_subtree(compst);

	root->eni.block_size = getpc() - root->eni.block_addr;

	layout_funcdef(root);
}

/* CompSt */
void mips_translate_compst(node_t *root) {
	node_t *stmtlist = get_child_node_w(root, StmtList);
	node_t *stmt = HEAD_OF(stmtlist);

	while(stmt) {
		mips_translate_subtree(stmt);
		stmt = stmt->sibling;
	}
}

/* Stmt */
void mips_translate_stmt_is_asmstmt(node_t *root) {
	node_t *asmstmt = get_child_node_w(root, AsmStmt);
	mips_assemble_asmstmt(asmstmt);
}

void mips_translate_stmt_is_exp(node_t *root) {
	node_t *exp = get_child_node_w(root, Exp);
	mips_translate(exp);
}


/*********
 *  Exp  *
 *********/
reg_info_t *mips_translate_exp_getreg(node_t *root) {
	reg_info_t *reg = NULL;
	if(COND_OF(root).type == COND_WRITE_TO_REG) {
		reg = COND_OF(root).reg;
	} else {
		assert(COND_OF(root).type == COND_NONE);
		COND_OF(root).type = COND_WRITE_TO_REG;
		reg = getreg();
		COND_OF(root).reg =	reg;
	}
	return reg;
}

void mips_translate_exp_is_id(node_t *root) {
}

void mips_translate_exp_is_num(node_t *root) {
	reg_info_t *reg = mips_translate_exp_getreg(root);

	if(VAL_OF(root).i32 > 0xFFFF) {
		mips_lui(reg, VAL_OF(root).i32 >> 16);
		mips_ori(reg, reg_zero, VAL_OF(root).i32);
	} else {
		mips_ori(reg, reg_zero, VAL_OF(root).i32);
	}
}

void mips_translate_exp_is_string(node_t *root) {
	reg_info_t *reg = mips_translate_exp_getreg(root);
	rel_t *rel = NULL;
	/* relocate high 16 bits */
	rel = zalloc(sizeof(rel_t));
	rel->r_offset = getpc();
	rel->r_type = R_MIPS_HI16;
	rel->symbol = _rodata->sh_sym;
	elfsec_write_relocation_data(_rel_text, rel);

	mips_lui(reg, 0);

	/* address */
	VAL_OF(root).addr = append_string_to_rodata(VAL_OF(root).string);

	/* relocate low 16 bits */
	rel = zalloc(sizeof(rel_t));
	rel->r_offset = getpc();
	rel->r_type = R_MIPS_LO16;
	rel->symbol = _rodata->sh_sym;
	elfsec_write_relocation_data(_rel_text, rel);
	logd("addr of this string:%x\n", VAL_OF(root).addr);
	mips_addiu(reg, reg, VAL_OF(root).addr);
}

void mips_translate_exp_is_exp_assignop_exp(node_t *root) {
	node_t *exp1 = get_child_node_w(root, Exp);
	node_t *exp2 = get_child_node_with_skip_w(root, Exp, 1);

	mips_translate_subtree(exp1);
	mips_translate_subtree(exp2);
}


void mips_translate_exp_is_exp_add_exp(node_t *root) {
}


/*========================================================*/

/* handlers */
static node_handler_t mips_translate_handler[] = {
	/* ExtDecln */
	[AST_ExtDecln_is_Decln] = mips_translate_extdecln_is_decln,
	/* FuncDef */
	[AST_FuncDef_is_DeclnSpec_Declr_CompSt] = mips_translate_funcdef,
	/* DeclnSpec */
	[AST_DeclnSpec_is_TypeSpec] = mips_translate_ignore,
	[AST_DeclnSpec_is_TypeSpec_DeclnSpec] = mips_translate_ignore,
	[AST_DeclnSpec_is_QulfrClass] = mips_translate_ignore,
	[AST_DeclnSpec_is_QulfrClass] = mips_translate_ignore,
	/* Declr */
	[AST_Declr_is_StarList_DirectDeclr] = mips_translate_ignore,
	[AST_Declr_is_DirectDeclr] = mips_translate_ignore,
	/* CompSt */
	[AST_CompSt_is_LC_StmtList_RC] = mips_translate_compst,
	/* Stmt */
	[AST_Stmt_is_AsmStmt] = mips_translate_stmt_is_asmstmt,
	[AST_Stmt_is_Exp_SEMI] = mips_translate_stmt_is_exp,
	/* Exp */
	[AST_Exp_is_ID] = mips_translate_exp_is_id,
	[AST_Exp_is_NUM] = mips_translate_exp_is_num,
	[AST_Exp_is_STRING_LIST] = mips_translate_exp_is_string,
	[AST_Exp_is_Exp_ADD_Exp] = NULL,
	[AST_Exp_is_BAD_NODE] = NULL,
};

#define NR_HANDLER ( sizeof(mips_translate_handler) / sizeof(mips_translate_handler[0]) )

/*========================================================*/

void mips_translate_subtree(node_t *root) {
	int prod = root->production;
	if(prod < NR_HANDLER && mips_translate_handler[prod]) {
		mips_translate_handler[prod](root);
	}
}


void mips_translate(node_t *root) {
	if(!root) return;

	int prod = root->production;
	if(prod < NR_HANDLER && mips_translate_handler[prod]) {
		mips_translate_handler[prod](root);
	} else {
		mips_translate(root->child);
	}

	mips_translate(root->sibling);
}

