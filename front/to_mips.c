#include "register.h"
#include "front-com.h"


extern active_function_t active_function;


static void lock_reg(reg_info_t *reg) {
	// todo something
}

int eval_weight_for_register(reg_info_t *reg) {
	return 0;
}

reg_info_t *getreg() {
	reg_info_t *reg = new_reg();

	if(reg == NULL) {
		reg = select_register_from_fulllist(eval_weight_for_register);
	}

	return reg;
}

void translate_exp_is_num(node_t *root) {
	reg_info_t *reg = getreg();

	printf("li %s, %d\n", reg->name, root->eni.i32);

	root->eni.addr.addr_type = ADDR_TYPE_REG;
	REG_OF(root) = reg;
}

void translate_exp_is_id(node_t *root) {

}

void translate_exp_is_exp_add_exp(node_t *root) {
	node_t *exp1 = get_child_node_w(root, Exp);
	node_t *exp2 = get_child_node_with_skip_w(root, Exp, 1);

	printf("addi %s, %s, %s\n", REG_OF(exp1)->name, REG_OF(exp2)->name, REG_OF(exp1)->name);

	free_reg(REG_OF(exp2));

	REG_OF(root) = REG_OF(exp1);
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
static node_handler_t translation_function[] = {
	/* Exp */
	[AST_Exp_is_NUM] = translate_exp_is_num,
	[AST_Exp_is_ID] = translate_exp_is_id,
	[AST_Exp_is_Exp_ADD_Exp] = translate_exp_is_exp_add_exp,
};

#define NR_TO_MIPS_TRANSLATE_FUNCTION (sizeof(translation_function) / sizeof(translation_function[0]))

void to_mips_translate(node_t *root) {
	uint32_t production = root->production;

	assert(production < NR_TO_MIPS_TRANSLATE_FUNCTION);

	node_handler_t func = translation_function[production];

	if(func) func(root);
}

static char *mips_regs[] = {
	"$1", "$2", "$3", "$4",
	"$5", "$6", "$7", "$8",
};

void init_to_mips() {
	init_register(sizeof(mips_regs) / sizeof(mips_regs[0]), mips_regs);
}
