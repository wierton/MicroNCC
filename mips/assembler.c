#include "instruction.h"
#include "front/error.h"
#include "front/ast.h"
#include "elf/secapi.h"
#include "mips/mips.h"
#include <setjmp.h>

/* declare active_node */
extern node_t *active_node;

/* key-value-info set */
static trie_tree_t kvi_set;


typedef struct {
	uint32_t opc;
	uint32_t it_type;
	char *err_info;
} opcode_value_t;
/* instruction type */
#define IT_TYPE_DST        0
#define IT_TYPE_DT_SHAMT   1
#define IT_TYPE_TS_IMM     2
#define IT_TYPE_T_IMM      3
#define IT_TYPE_ST         4
#define IT_TYPE_ADDR       5
#define IT_TYPE_NONE       6


static vec_t asm_code;

static char *ins_p;
static array(node_t *) operands;

/* exception */
static jmp_buf decode_error_target_position;
/* reason: MDET short for MIPS_DECODE_ERROR_TYPE */
#define MDET_MISMATCH_CHAR                  1
#define MDET_UNKNOWN_REGISTER               2
#define MDET_UNKNOWN_OPERAND                3
#define MDET_UNKNOWN_OPCODE                 4
#define MDET_OPERAND_REFERENCE_OUT_OF_RANGE 5
#define MDET_EXPECTED_IMMEDIATE_NUMBER      6

void mips_report_error(const char *reason, ...) {
	va_list ap;
	va_start(ap, reason);
	yytag_write_text(reason, ap);
	va_end(ap);


	int offset = (intptr_t)ins_p - (intptr_t)(VAL_OF(active_node).string) + 1;

	location_t loc;
	loc.first_line = active_node->location.first_line;
	loc.last_line = active_node->location.last_line;
	loc.first_column = active_node->location.first_column + offset;
	loc.last_column = loc.first_column;

	report_at(&loc, "\033[1;31merror\033[0m");
}

void raise_decode_error(int error_code) {
	longjmp(decode_error_target_position, error_code);
}

void handle_decode_error(int error_code) {
	switch(error_code & 0xFF) {
		case MDET_MISMATCH_CHAR:
			mips_report_error("expected '%c' here", error_code >> 8);
			break;
		case MDET_UNKNOWN_REGISTER:
			mips_report_error("unknown register");
			break;
		case MDET_UNKNOWN_OPERAND:
			mips_report_error("unknown operand");
			break;
		case MDET_UNKNOWN_OPCODE:
			mips_report_error("unknown opcode");
			break;
		case MDET_OPERAND_REFERENCE_OUT_OF_RANGE:
			mips_report_error("referenced operand number out of range");
			break;
		case MDET_EXPECTED_IMMEDIATE_NUMBER:
			mips_report_error("expected immediate number here");
			break;
		default:
			loge("unhandled error");
			break;
	}
}


/*==========================================================*/
void erase_blank() {
	while(*ins_p == ' ' || *ins_p == '\t' || *ins_p == '\f') {
		ins_p ++;
	}
}

bool mips_match(char ch) {
	erase_blank();
	if(*ins_p != ch) {
		raise_decode_error(ch << 8 | MDET_MISMATCH_CHAR);
		return false;
	}
	ins_p ++;
	return true;
}

uint32_t mips_decode_operand() {
	erase_blank();

	if(*ins_p == '$') {
		uint32_t idx = 32;
		ins_p ++;

		if(is_number(*ins_p)) {
			/* the case: $1, $23 */
			idx = struint(&ins_p);
		} else {
			char *name = strcwl(&ins_p);
			char *reg_name = stradd("$", name);
			free(name);

			uint32_t *pidx = trie_search(&kvi_set, reg_name);

			free(reg_name);

			if(pidx) idx = *pidx;
		}

		if(idx >= 32) {
			raise_decode_error(MDET_UNKNOWN_REGISTER);
		}
		return idx;
	} else {
		raise_decode_error(MDET_UNKNOWN_OPERAND);
	}
	return ~0;
}

uint32_t mips_decode_immediate() {
	erase_blank();
	if(*ins_p == '%') {
		ins_p ++;
		uint32_t idx = struint(&ins_p);
		if(idx >= array_size(operands)) {
			raise_decode_error(MDET_OPERAND_REFERENCE_OUT_OF_RANGE);
		}

		node_t *exp = get_child_node_w(operands[idx], Exp);
		node_t *string = get_child_node_w(operands[idx], STRING_LIST);

		if(strcmp(VAL_OF(string).string, "i") != 0) {
			error_at(string, "expected immediate number here");
		}

		if(FLAG_OF(exp).cont == true) {
			switch(BT_OF(exp)) {
				case BT_INT8:  case BT_UINT8:
					return VAL_OF(exp).u8;
				case BT_INT16: case BT_UINT16:
					return VAL_OF(exp).u16;
				case BT_INT32: case BT_UINT32: case BT_INT:
					return VAL_OF(exp).u32;
				default:
					assert(0);
			}
		} else {
			error_at(exp, "expected immediate number here");
			return 0;
		}
	} else if( ('0' <= *ins_p && *ins_p <= '9')
			|| *ins_p == '-' || *ins_p == '+') {
		return strint(&ins_p, NULL);
	} else {
		raise_decode_error(MDET_EXPECTED_IMMEDIATE_NUMBER);
	}
	return 0;
}

uint32_t mips_decode_dst(opcode_value_t *opv) {
	uint32_t rd = mips_decode_operand();
	mips_match(',');
	uint32_t rs = mips_decode_operand();
	mips_match(',');
	uint32_t rt = mips_decode_operand();

	ins_t ins = { .val = opv->opc };
	ins.R.rs = rs;
	ins.R.rt = rt;
	ins.R.rd = rd;

	return ins.val;
}

uint32_t mips_decode_dt_shamt(opcode_value_t *opv) {
	uint32_t rd = mips_decode_operand();
	mips_match(',');
	uint32_t rt = mips_decode_operand();
	mips_match(',');
	erase_blank();
	uint32_t shamt = strint(&ins_p, NULL);

	ins_t ins = { .val = opv->opc };
	ins.R.rd = rd;
	ins.R.rt = rt;
	ins.R.shamt = shamt;

	return ins.val;
}

uint32_t mips_decode_ts_imm(opcode_value_t *opv) {
	uint32_t rt = mips_decode_operand();
	mips_match(',');
	uint32_t rs = mips_decode_operand();
	mips_match(',');
	uint32_t imm = mips_decode_immediate();

	ins_t ins = { .val = opv->opc };
	ins.I.rs = rs;
	ins.I.rt = rt;
	ins.I.imm = imm;

	return ins.val;
}

uint32_t mips_decode_t_imm(opcode_value_t *opv) {
	uint32_t rt = mips_decode_operand();
	mips_match(',');
	uint32_t imm = mips_decode_immediate();

	ins_t ins = { .val = opv->opc };
	ins.I.rt = rt;
	ins.I.imm = imm;

	return ins.val;
}

uint32_t mips_decode_st(opcode_value_t *opv) {
	uint32_t rs = mips_decode_operand();
	mips_match(',');
	uint32_t rt = mips_decode_operand();

	ins_t ins = { .val = opv->opc };
	ins.I.rs = rs;
	ins.I.rt = rt;

	return ins.val;
}

uint32_t mips_decode_addr(opcode_value_t *opv) {
	uint32_t addr = strint(&ins_p, NULL);

	ins_t ins = { .val = opv->opc };
	ins.J.addr = addr;

	return ins.val;
}

uint32_t mips_decode_none(opcode_value_t *opv) {
	ins_t ins = { .val = opv->opc };

	return ins.val;
}

uint32_t (*mips_decode_handler[])(opcode_value_t *) = {
	[IT_TYPE_DST]		= mips_decode_dst,
	[IT_TYPE_DT_SHAMT]	= mips_decode_dt_shamt,
	[IT_TYPE_TS_IMM]	= mips_decode_ts_imm,
	[IT_TYPE_T_IMM]		= mips_decode_t_imm,
	[IT_TYPE_ST]		= mips_decode_st,
	[IT_TYPE_ADDR]		= mips_decode_addr,
	[IT_TYPE_NONE]      = mips_decode_none,
};



opcode_value_t *mips_opcode() {
	erase_blank();

	char *op_s = strcwl(&ins_p);

	opcode_value_t *opv = trie_search(&kvi_set, op_s);

	free(op_s);

	return opv;
}

ins_t *mips_single_instruction() {
	static ins_t ins;

	opcode_value_t *opv = mips_opcode();

	if(!opv) {
		raise_decode_error(MDET_UNKNOWN_OPCODE);
		return NULL;
	}

	assert(mips_decode_handler[opv->it_type]);
	ins.val = mips_decode_handler[opv->it_type](opv);

	erase_blank();
	if(*ins_p == ';' || *ins_p == '\n' || *ins_p == ' ') {
		ins_p ++;
	}

	return &ins;
}


vec_t *mips_assembler(const char *string) {
	vector_clear(&asm_code);

	ins_p = (char *)string;

	while(*ins_p) {
		/* handle exception */
		int error_code = setjmp(decode_error_target_position);
		if(error_code != 0) {
			handle_decode_error(error_code);
			ins_p ++;
			continue;
		}

		/* decode single instruction */
		ins_t *ins = mips_single_instruction();
		vector_push(&asm_code, ins);
	}

	return &asm_code;
}

void mips_assemble_input_constraint(node_t *root) {
	node_t *string = get_child_node_w(root, STRING_LIST);

	/* immediate number */
	if(strcmp(VAL_OF(string).string, "i") == 0) {
		return;
	}

	/* register number */
	char *name = stradd("$", VAL_OF(string).string);
	uint32_t *pidx = trie_search(&kvi_set, name);
	free(name);

	if(pidx == NULL) {
		error_at(string, "no such register");
		return;
	}

	node_t *exp = get_child_node_w(root, Exp);
	exp->eni.e_cond.type = COND_WRITE_TO_REG;
	exp->eni.e_cond.reg = mips_reg_convert_idx_to_pointer(*pidx);
	mips_translate(exp);
}


void mips_assemble_output_constraint(node_t *root) {
	node_t *string = get_child_node_w(root, STRING_LIST);
	if(VAL_OF(string).string[0] != '=') {
		error_at(string, "output operand constraint lacks '='");
		return;
	}

	char *name = stradd("$", VAL_OF(string).string + 1);
	uint32_t *pidx = trie_search(&kvi_set, name);
	free(name);

	if(pidx == NULL) {
		error_at(string, "no such register");
		return;
	}

	node_t *exp = get_child_node_w(root, Exp);
	exp->eni.e_cond.type = COND_WRITE_FROM_REG;
	exp->eni.e_cond.reg = mips_reg_convert_idx_to_pointer(*pidx);
	mips_translate(exp);
}

void mips_assemble_operands(node_t *root, int list_token, void (*handler)(node_t *)) {
	node_t *input_list = get_child_node(root, list_token);

	if(input_list == NULL) return;

	node_t *head = HEAD_OF(input_list);

	while(head) {
		handler(head);
		head = head->sibling;
	}
}

void mips_assemble_asmstmt(node_t *asmstmt) {
	node_t *string_list = get_child_node_w(asmstmt, STRING_LIST);
	node_t *head = HEAD_OF(string_list);

	/* set global operands */
	operands = asmstmt->eni.operands;

	/* translate input operands */
	node_t *input_operands = get_child_node(asmstmt, AsmInputOperands);
	if(input_operands)
		mips_assemble_operands(input_operands, AsmInputList, mips_assemble_input_constraint);

	/* assemble string list */
	while(head) {
		active_node = head;
		vec_t *codes = mips_assembler(VAL_OF(head).string);
		emit_instruction(codes->p, vector_size(codes) * sizeof(ins_t));
		head = head->sibling;
	}

	/* translate output operands */
	node_t *output_operands = get_child_node_w(asmstmt, AsmOutputOperands);
	if(output_operands)
		mips_assemble_operands(output_operands, AsmOutputList, mips_assemble_output_constraint);
}

void register_regs() {
	static uint32_t kvi[32];
#define REGISTER_REG(name, idx) do {						\
	kvi[idx] = idx;											\
	trie_push(&kvi_set, name, &kvi[idx]);					\
} while(0)

	REGISTER_REG("$zero", 0);
	REGISTER_REG("$at", 1);
	REGISTER_REG("$v0", 2);
	REGISTER_REG("$v1", 3);
	REGISTER_REG("$a0", 4);
	REGISTER_REG("$a1", 5);
	REGISTER_REG("$a2", 6);
	REGISTER_REG("$a3", 7);
	REGISTER_REG("$t0", 8);
	REGISTER_REG("$t1", 9);
	REGISTER_REG("$t2", 10);
	REGISTER_REG("$t3", 11);
	REGISTER_REG("$t4", 12);
	REGISTER_REG("$t5", 13);
	REGISTER_REG("$t6", 14);
	REGISTER_REG("$t7", 15);
	REGISTER_REG("$s0", 16);
	REGISTER_REG("$s1", 17);
	REGISTER_REG("$s2", 18);
	REGISTER_REG("$s3", 19);
	REGISTER_REG("$s4", 20);
	REGISTER_REG("$s5", 21);
	REGISTER_REG("$s6", 22);
	REGISTER_REG("$s7", 23);
	REGISTER_REG("$t8", 24);
	REGISTER_REG("$t9", 25);
	REGISTER_REG("$k0", 26);
	REGISTER_REG("$k1", 27);
	REGISTER_REG("$gp", 28);
	REGISTER_REG("$sp", 29);
	REGISTER_REG("$fp", 30);
	REGISTER_REG("$ra", 31);
#undef REGISTER_REG
}

void register_opcode() {
	int sp = 0;
	static opcode_value_t opv[256];
#define REGISTER_OPCODE(a, t) do {							\
	opv[sp].opc = IT_ ## a;									\
	opv[sp].it_type = t;									\
	trie_push(&kvi_set, #a, &opv[sp ++]);					\
} while(0)

#define REGISTER_OPCODE_DST(a)			\
   	REGISTER_OPCODE(a, IT_TYPE_DST)

#define REGISTER_OPCODE_DT_SHAMT(a)		\
	REGISTER_OPCODE(a, IT_TYPE_DT_SHAMT)

#define REGISTER_OPCODE_TS_IMM(a)		\
	REGISTER_OPCODE(a, IT_TYPE_TS_IMM)

#define REGISTER_OPCODE_T_IMM(a)		\
	REGISTER_OPCODE(a, IT_TYPE_T_IMM)

#define REGISTER_OPCODE_ST(a)			\
	REGISTER_OPCODE(a, IT_TYPE_ST)

#define REGISTER_OPCODE_ADDR(a)			\
	REGISTER_OPCODE(a, IT_TYPE_ADDR)

#define REGISTER_OPCODE_NONE(a)			\
	REGISTER_OPCODE(a, IT_TYPE_NONE)

	REGISTER_OPCODE_DST(add);
	REGISTER_OPCODE_DST(addu);
	REGISTER_OPCODE_DST(sub);
	REGISTER_OPCODE_DST(subu);
	REGISTER_OPCODE_DST(and);
	REGISTER_OPCODE_DST(or);
	REGISTER_OPCODE_DST(xor);
	REGISTER_OPCODE_DST(nor);
	REGISTER_OPCODE_DST(slt);
	REGISTER_OPCODE_DST(sltu);
	REGISTER_OPCODE_DST(sllv);
	REGISTER_OPCODE_DST(srlv);
	REGISTER_OPCODE_DST(srav);

	REGISTER_OPCODE_DT_SHAMT(sll);
	REGISTER_OPCODE_DT_SHAMT(srl);
	REGISTER_OPCODE_DT_SHAMT(sra);

	REGISTER_OPCODE_TS_IMM(addi);
	REGISTER_OPCODE_TS_IMM(addiu);
	REGISTER_OPCODE_TS_IMM(andi);
	REGISTER_OPCODE_TS_IMM(ori);
	REGISTER_OPCODE_TS_IMM(xori);

	REGISTER_OPCODE_T_IMM(lui);

	REGISTER_OPCODE_TS_IMM(lw);
	REGISTER_OPCODE_TS_IMM(sw);
	REGISTER_OPCODE_TS_IMM(slti);
	REGISTER_OPCODE_TS_IMM(sltiu);
	REGISTER_OPCODE_TS_IMM(beq);
	REGISTER_OPCODE_TS_IMM(bne);

	REGISTER_OPCODE_ADDR(j);
	REGISTER_OPCODE_ADDR(jal);

	REGISTER_OPCODE_NONE(syscall);

#undef REGISTER_OPCODE_DST
#undef REGISTER_OPCODE_DT_SHAMT
#undef REGISTER_OPCODE_TS_IMM
#undef REGISTER_OPCODE_T_IMM
#undef REGISTER_OPCODE_ST
#undef REGISTER_OPCODE_ADDR
#undef REGISTER_OPCODE_NONE
#undef REGISTER_OPCODE
}

void mips_single_instruction_test() {
	struct {
		const char *code;
		ins_t ins;
	} codes[] = {
		{ "add \t$0,$1  ,\t\t$2;", {.R = {IT_add, 0, 2, 1, 0, 0}} },
		{ "add \t$zero,$at  ,\t\t$v0;", {.R = {IT_add, 0, 2, 1, 0, 0}} },
		{ "addu\t$3,$4,\t\t$5 ;", {.R = {IT_addu, 0, 5, 4, 3, 0}} },
		{ "addu\t$v1,$a0,\t\t$a1 ;", {.R = {IT_addu, 0, 5, 4, 3, 0}} },
		{ "sub$6,$7,$8;", {.R = {IT_sub, 0, 8, 7, 6, 0}} },
		{ "sub$a2,$a3,$t0;", {.R = {IT_sub, 0, 8, 7, 6, 0}} },
		{ "subu $9,$10,$11;", {.R = {IT_subu, 0, 11, 10, 9, 0}} },
		{ "subu $t1,$t2,$t3;", {.R = {IT_subu, 0, 11, 10, 9, 0}} },
		{ "and $12, $13 , $14;", {.R = {IT_and, 0, 14, 13, 12, 0}} },
		{ "and $t4, $t5 , $t6;", {.R = {IT_and, 0, 14, 13, 12, 0}} },
		{ "or\t$15\t,\t$16\t,\t$17\t;", {.R = {IT_or, 0, 17, 16, 15, 0}} },
		{ "or\t$t7\t,\t$s0\t,\t$s1\t;", {.R = {IT_or, 0, 17, 16, 15, 0}} },
		{ "xor\t$18\t,\t$19\t,\t$20\t;", {.R = {IT_xor, 0, 20, 19, 18, 0}} },
		{ "xor\t$s2\t,\t$s3\t,\t$s4\t;", {.R = {IT_xor, 0, 20, 19, 18, 0}} },
		{ "sll $21,$22,4\n", {.R = {IT_sll, 4, 0, 22, 21, 0}} },
		{ "sll $s5,$s6,4\n", {.R = {IT_sll, 4, 0, 22, 21, 0}} },
		{ "srl $23,$24,8\n", {.R = {IT_srl, 8, 0, 24, 23, 0}} },
		{ "srl $s7,$t8,8\n", {.R = {IT_srl, 8, 0, 24, 23, 0}} },
	};

	for(int i = 0; i < sizeof(codes) / sizeof(codes[0]); i++) {
		vec_t *v = mips_assembler(codes[i].code);
		ins_t *ins = vector_ptr(v);
		ASSERT(ins->val == codes[i].ins.val, "fail at %d, %x <> %x\n", i, ins->val, codes[i].ins.val);
	}
}

void test_assembler() {
	mips_single_instruction_test();
}

void init_assembler() {
	register_regs();

	register_opcode();

	vector_init(&asm_code, sizeof(ins_t));

#if 0
	test_assembler();
#endif
}
