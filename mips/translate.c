#include "mem/mem.h"
#include "instruction.h"
#include "elf/secapi.h"
#include "front/node.h"
#include "front/ast.h"
#include "front/scope.h"


/* function block: FuncDef, Stmt, Exp */

extern section_t *_text;

extern node_t *active_node;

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

	if(reg->dirty)
		mips_write_back_register(reg);
	return reg;
}

void mips_write_back_register(reg_info_t *reg) {
	/* data */
	mem_info_t *mem = reg->mem;
	assert(mem && mem->size > 0 && mem->size <= BIT_LENGTH);

	uint32_t start_addr = mem->addr;
	uint32_t align_addr = align_to_dword(start_addr);
	uint32_t end_addr = start_addr + mem->size;

	/* fetch the addr of  */

	if(is_aligned_to_dword(start_addr)) {
		if(mem->addr_type == ADDR_TYPE_STACK) {
			/* for static data */
			reg_info_t *s_reg = mips_new_reg_s();
			/* need to be relocated */
			mips_lui(s_reg, 0);
			if(mem->size == DWORD_BITS) {
				mips_sw(reg, s_reg, 0);
			} else if(mem->size == WORD_BITS) {
				mips_sh(reg, s_reg, 0);
			} else if(mem->size == BYTE_BITS) {
				mips_sb(reg, s_reg, 0);
			} else {
				/* unaligned */
				mips_lw(reg, s_reg, 0);
			}
		} else {
			/* for local data */
		}
	}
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
		sym_t *sym = zalloc(sizeof(sym_t));
		/* FIXME: */
		sym->st_value = data_append(sym, head->dt->w);
		sym->st_size = head->dt->w;
		sym->st_info = ELF32_ST_INFO(STB_GLOBAL, STT_OBJECT);

		head = head->sibling;
	}
}


void mips_translate_funcdef_is_declnspec_declr(node_t *root) {
	node_t *compst = get_child_node_w(root, CompSt);
	node_t *declr = get_child_node_w(root, Declr);

	sym_t *sym = zalloc(sizeof(sym_t));

	sym->name = declr->id;
	sym->st_value = getpc();

	mips_translate_node(compst);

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

void mips_translate_exp(node_t *root) {
	node_t *head = HEAD_OF(root);

	while(head) {
		if(head->token == Exp)
			mips_translate_exp(head);
		head = head->sibling;
	}

	mips_translate_node(root);
}

void mips_translate_stmt_is_exp(node_t *root) {
	node_t *exp = get_child_node_w(root, Exp);
	mips_translate_exp(exp);
}

/* handlers */
static node_handler_t mips_translate_handler[] = {
	[AST_FuncDef_is_DeclnSpec_Declr_CompSt] = mips_translate_funcdef_is_declnspec_declr,
	/* Stmt */
	[AST_Stmt_is_ASM_LP_STRING_LIST_RP_SEMI] = mips_translate_stmt_is_asm_stringlist,
	/* Exp */
	[AST_Stmt_is_Exp_SEMI] = mips_translate_stmt_is_exp,
	[AST_Exp_is_Exp_ADD_Exp] = NULL,
	[AST_Exp_is_BAD_NODE] = NULL,
};

#define NR_HANDLER ( sizeof(mips_translate_handler) / sizeof(mips_translate_handler[0]) )

void mips_translate_node(node_t *root) {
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
		mips_translate(root->sibling);
	}
}

