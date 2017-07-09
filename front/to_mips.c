#include "register.h"
#include "front-com.h"

static int label = 0;

extern active_function_t active_function;

static void to_mips_translate(node_t *root);

bool translate_node(node_t *);

static uint32_t current_stack_size = 0;
/* for function block */

static void storew(reg_info_t *reg, addr_t *addr) {
	if(addr->addr_type == ADDR_TYPE_REG) {
		// do nothing
	} else if(addr->addr_type == ADDR_TYPE_STACK) {
		printf("sw %s, %d($sp)\n", reg->name, addr->relative_addr);
	} else if(addr->addr_type == ADDR_TYPE_STATIC) {
		printf("sw %s, %s\n", reg->name, addr->id);
	}
}

void store_all_registers() {
	extern reg_info_t* reglist_full;

	reg_info_t *reg = reglist_full;

	while(reg) {
		if(reg->ii)
			store(reg, &(reg->ii->addr));
		reg = reg->next;
	}
}

static void open_stack(uint32_t size) {
	if(size > 0) {
		current_stack_size = size;
		printf("addi $sp, $sp, %d\n", -size);
	}
}

static void close_stack(uint32_t size) {
	printf("addi $sp, $sp, %d\n", current_stack_size);
}

static void loadi(reg_info_t *reg, int val) {
	printf("li %s, %d\n", reg->name, val);
}

static void loadw(reg_info_t *reg, addr_t *addr) {
	if(addr->addr_type == ADDR_TYPE_REG) {
		// do nothing
	} else if(addr->addr_type == ADDR_TYPE_STACK) {
		printf("lw %s, %d($sp)\n", reg->name, addr->relative_addr);
	} else if(addr->addr_type == ADDR_TYPE_STATIC) {
		printf("lw %s, %s\n", reg->name, addr->id);
	}
}



static void add(reg_info_t *dst, reg_info_t *src1, reg_info_t* src2) {
	printf("add %s, %s, %s\n", dst->name, src1->name, src2->name);
}


static void write() {
	printf("li $v0, 1\n");
	printf("syscall\n");

	printf("li $a0, %d\n", '\n');
	printf("li $v0, 11\n");
	printf("syscall\n");
}

static void read() {
	printf("addi $sp, $sp, -4");
	printf("sw $ra, 0($sp)");
	printf("jal read");
	printf("lw $ra, 0($sp)");
	printf("addi $sp, $sp, 4");
	/* return value put in $v0 */
}


/* ----------------------------- */

int eval_weight_for_register(reg_info_t *reg) {
	if(reg->ii)
		return 10;
	else
		return -1;
}

reg_info_t *getreg() {
	reg_info_t *reg = new_reg();

	if(reg == NULL) {
		reg = select_register_from_fulllist(eval_weight_for_register);

		if(reg->ii) {
			store(reg);
		}
	}

	return reg;
}


/* for identifier, reg->ii is null, which means it can be released immediately */
void translate_exp_is_num(node_t *root) {
	reg_info_t *reg = getreg();

	loadi(reg, root->eni.i32);

	root->eni.addr.reg = reg;
}

/* for identifier, reg->ii is not null */
void translate_exp_is_id(node_t *root) {
	ident_info_t *ii = root->ii;

	if(ii->addr.reg) {
		REG_OF(root) = ii->addr.reg;
	} else {
		reg_info_t *reg = getreg();
		loadw(reg, &(ii->addr));
		REG_OF(root) = reg;

		reg->ii = ii;
	}
}

/* only register can participate in arithmetical or logic calculation */
void translate_exp_is_exp_add_exp(node_t *root) {
	node_t *exp1 = get_child_node_w(root, Exp);
	node_t *exp2 = get_child_node_with_skip_w(root, Exp, 1);

	translate_node(exp1);
	translate_node(exp2);

	if(REG_OF(exp1)->ii == NULL) {
		add(REG_OF(exp1), REG_OF(exp2), REG_OF(exp1));

		free_reg(REG_OF(exp2));

		REG_OF(root) = REG_OF(exp1);
	} else if(REG_OF(exp2)->ii == NULL) {
		add(REG_OF(exp1), REG_OF(exp2), REG_OF(exp2));

		free_reg(REG_OF(exp1));

		REG_OF(root) = REG_OF(exp2);
	} else {
		reg_info_t *reg = getreg();

		REG_OF(root) = reg;

		add(REG_OF(exp1), REG_OF(exp2), REG_OF(root));
	}

}

void translate_exp_is_exp_assignop_exp(node_t *root) {
	node_t *exp1 = get_child_node_w(root, Exp);
	node_t *exp2 = get_child_node_with_skip_w(root, Exp, 1);

	translate_node(exp2);
}


void translate_exp_is_read(node_t *root) {
	read();

	reg_info_t *reg = getreg();

	REG_OF(root) = reg;

	printf("move %s, $v0\n", reg->name);
}

void translate_exp_is_write_exp(node_t *root) {
	node_t *exp = get_child_node_w(root, Exp);

	translate_node(exp);

	if(strcmp(REG_OF(exp)->name, "$a0") != 0)
		printf("move $a0, %s\n", REG_OF(exp)->name);

	write();
}


void translate_funcdef_is_declnspec_declr_compst(node_t *root) {

	node_t *declr = get_child_node_w(root, Declr);

	printf("%s:\n", declr->id);

	open_stack(root->eni.stack_size);

	node_t *compst = get_child_node_w(root, CompSt);

	to_mips_translate(compst);

	store_all_register();
}

void translate_exp_is_exp_lp_rp(node_t *root) {
	node_t *exp = get_child_node_w(root, Exp);
	node_t *idnode = get_child_node_w(exp, ID);

	printf("addi $sp, $sp, -4\n");
	printf("sw $ra, 0($sp)\n");
	printf("jal %s\n", idnode->id);
	printf("lw $ra, 0($sp)\n");
	printf("addi $sp, $sp, 4\n");

}

void translate_exp_is_exp_lp_explist_rp(node_t *root) {
	node_t *explist = get_child_node_w(root, ExpList);

	printf("addi $sp, $sp, -4\n");
	printf("sw $ra, 0($sp)\n");


	int count = 0;
	struct nodelist_t *telp = explist->eni.ndh;
	while(telp) {
		count ++;
		telp = telp->next;
	}

	if(count > 4) {
		printf("addi $sp, $sp, %d\n", -(count - 4) * 4);
	}
	
	int index = 0;
	struct nodelist_t *elp = explist->eni.ndh;
	while(elp) {
		translate_node(elp->node);

		if(index < 4) {
			printf("move $v%d, %s\n", count, REG_OF(elp->node)->name);
		} else {
			printf("sw %s, %d($sp)\n", REG_OF(elp->node)->name, 4 * (index - 4));
		}


		elp = elp->next;
		count ++;
	}

	node_t *subexp = get_child_node_w(root, Exp);
	node_t *idnode = get_child_node_w(subexp, ID);

	printf("jal %s\n", idnode->id);

	printf("lw $ra, 0($sp)\n");
	printf("addi $sp, $sp, 4\n");

	reg_info_t *reg = getreg();

	printf("move %s, $v0\n", reg->name);

	REG_OF(root) = reg;
}

void translate_stmt_is_if_exp_stmt(node_t *root) {
}

void translate_stmt_is_exp_semi(node_t *root) {
	node_t *exp = get_child_node_w(root, Exp);
	translate_node(exp);
}

void translate_stmt_is_return_semi(node_t *root) {
	close_stack(root->eni.stack_size);
	printf("jr $ra\n");
}

void translate_stmt_is_return_exp_semi(node_t *root) {
	node_t *exp = get_child_node_w(root, Exp);

	translate_node(exp);

	if(strcmp(REG_OF(exp)->name, "v0") == 0) {
		close_stack(root->eni.stack_size);
		printf("jr $ra\n");
	} else {
		close_stack(root->eni.stack_size);
		printf("move $v0, %s\n", REG_OF(exp)->name);
		printf("jr $ra\n");
	}
}

/*
 * lab requirements:
 *     int a = 8, b = 9;
 *     if, if-else, while
 *     and, or, relop, add, sub, mul, div, (exp)
 *     minus, plus, not,
 *     exp dot id
 *     INT, FLOAT
 */
static node_handler_t translation_function[NONTERMINALEND] = {

	/* Exp */
	[AST_Exp_is_NUM] = translate_exp_is_num,
	[AST_Exp_is_ID] = translate_exp_is_id,
	[AST_Exp_is_Exp_ADD_Exp] = translate_exp_is_exp_add_exp,
	[AST_Exp_is_WRITE_LP_Exp_RP] = translate_exp_is_write_exp,

	[AST_Exp_is_Exp_LP_ExpList_RP] = translate_exp_is_exp_lp_explist_rp,

	[AST_Stmt_is_RETURN_SEMI] = translate_stmt_is_return_semi,
	[AST_Stmt_is_RETURN_Exp_SEMI] = translate_stmt_is_return_exp_semi,

	/* FuncDef: entry */
	[AST_FuncDef_is_DeclnSpec_Declr_CompSt] = translate_funcdef_is_declnspec_declr_compst,
};


bool translate_node(node_t *root) {
	uint32_t production = root->production;
	assert(production < NONTERMINALEND);

	/* handler */
	node_handler_t func = translation_function[production];

	if(func) func(root);

	return (bool)(uintptr_t)func;
}

static void to_mips_translate(node_t *root) {
	if(!root) return;

	if(!translate_node(root)) {
		to_mips_translate(root->child);
	}

	to_mips_translate(root->sibling);
}

void mips_asm_translate_all(node_t *root) {
	printf(".data\n");
	printf("_prompt: .asciiz \"Enter an integer:\"\n");

	printf(".text\n");
	printf("read:\n");
	printf("li $v0, 4\n");
	printf("la $a0, _prompt\n");
	printf("syscall\n");
	printf("li $v0, 5\n");
	printf("syscall\n");
	printf("jr $ra\n");

	to_mips_translate(root);
}

static char *mips_regs[] = {
	"$t0", "$t1", "$t2", "$t3", "$t4", "$t5", "$t6", "$t7",
	"$s0", "$s1", "$s2", "$s3", "$s4", "$s5", "$s6", "$s7",
	"$t8", "$t9",
};


void init_to_mips() {

	init_register(sizeof(mips_regs) / sizeof(mips_regs[0]), mips_regs);
}
