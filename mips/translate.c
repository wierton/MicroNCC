#include "mem/mem.h"
#include "instruction.h"
#include "elf/secapi.h"
#include "front/node.h"
#include "front/ast.h"
#include "front/scope.h"

extern section_t *_text;

extern node_t *active_node;

reg_info_t *getreg() {
	reg_info_t *reg = select_used_register();
	assert(reg);
	free_reg(reg);
	return reg;
}


void mips_translate(node_t *root);
void mips_translate_node(node_t *root);


void mips_translate_declnspec(node_t *root) {
	// do nothing
}


void mips_translate_extdecln_is_decln(node_t *root) {
	node_t *decln = get_child_node_w(root, Decln);
	node_t *idlist = get_child_node_w(decln, InitorDeclrList);

	node_t *head = HEAD_OF(idlist);

	while(head) {
		/* head:InitorDeclr, push id into data */
		Elf32_Sym syminfo;
		syminfo.st_value = data_append(&syminfo, head->dt->w);
		syminfo.st_size = head->dt->w;
		syminfo.st_info = ELF32_ST_INFO(STB_GLOBAL, STT_OBJECT);

		head = head->sibling;
	}
}


void mips_translate_funcdef_is_declnspec_declr(node_t *root) {
	node_t *compst = get_child_node_w(root, CompSt);
	node_t *declr = get_child_node_w(root, Declr);

	sym_t *sym = zalloc(sizeof(sym_t));

	sym->name = declr->id;
	sym->st_value = getpc();

	mips_translate(compst);

	sym->st_size = getpc() - sym->st_value;

	sym->sec = _text;
	sym->st_info = ELF32_ST_INFO(STB_GLOBAL, STT_FUNC);

	symtab_append(sym);
}

void mips_translate_exp_is_string(node_t *root) {
	/*
	char *string = VAL_OF(root).string;
	uint32_t addr = append_rodata(string, strlen(string) + 1);

	uint32_t rodata_st = strtab_search(".rodata");

	reg_info_t *reg = getreg();

	append_reltext_curpc(rodata_st, R_MIPS_HI16);
	mips_lui(reg, 0);

	append_reltext_curpc(rodata_st, R_MIPS_LO16);
	mips_addiu(reg, reg, addr);
	*/
}

void mips_translate_exp_is_exp_assignop_exp(node_t *root) {
	node_t *exp1 = get_child_node_w(root, Exp);
	node_t *exp2 = get_child_node_with_skip_w(root, Exp, 1);

	mips_translate_node(exp1);
	mips_translate_node(exp2);
}


void mips_translate_exp_is_exp_add_exp(node_t *root) {
}


void mips_translate_stmt_is_asm_stringlist(node_t *root) {
	node_t *string_list = get_child_node_w(root, STRING_LIST);
	node_t *head = HEAD_OF(string_list);

	while(head) {
		active_node = head;
		mips_assembler(VAL_OF(head).string);
		head = head->sibling;
	}
}


static node_handler_t mips_translate_handler[] = {
	[AST_FuncDef_is_DeclnSpec_Declr_CompSt] = mips_translate_funcdef_is_declnspec_declr,
	/* Stmt */
	[AST_Stmt_is_ASM_LP_STRING_LIST_RP_SEMI] = mips_translate_stmt_is_asm_stringlist,
	/* Exp */
	[AST_Exp_is_Exp_ADD_Exp] = NULL,
	[AST_Exp_is_BAD_NODE] = NULL,
};

#define NR_HANDLER ( sizeof(mips_translate_handler) / sizeof(mips_translate_handler[0]) )

void mips_translate_exp(node_t *root) {
	node_t *head = HEAD_OF(root);

	while(head) {
		if(head->token == Exp)
			mips_translate_exp(head);
		head = head->sibling;
	}

	mips_translate_node(root);
}

void mips_translate_node(node_t *root) {
	int prod = root->production;
	if(prod < NR_HANDLER && mips_translate_handler[prod]) {
		mips_translate_handler[prod](root);
	}
}

void mips_translate_free_traverse(node_t *root) {
	if(!root) return;

	int prod = root->production;
	if(prod < NR_HANDLER && mips_translate_handler[prod]) {
		mips_translate_handler[prod](root);
	} else {
		mips_translate_free_traverse(root->child);
		mips_translate_free_traverse(root->sibling);
	}
}


void mips_translate(node_t *root) {
	mips_translate_free_traverse(root);
}

