#include "instruction.h"
#include "front/error.h"


typedef struct {
	uint32_t opc;
	uint32_t it_type;
#define IT_TYPE_STD        0
#define IT_TYPE_ST_SHAMT   1
#define IT_TYPE_ST_IMM     2
#define IT_TYPE_ST         3
#define IT_TYPE_ADDR       4
} opcode_value_t;

trie_tree_t opcode_set;

static char *ins_p;

void erase_blank() {
	while(*ins_p == ' ' || *ins_p == '\t' || *ins_p == '\f') {
		ins_p ++;
	}
}

void mips_match() {
}

void mips_decode_operand() {
}

uint32_t mips_decode_std(opcode_value_t *opv) {
	return 0;
}

uint32_t mips_decode_st_shamt(opcode_value_t *opv) {
	return 0;
}

uint32_t mips_decode_st_imm(opcode_value_t *opv) {
	return 0;
}

uint32_t mips_decode_st(opcode_value_t *opv) {
	return 0;
}

uint32_t mips_decode_addr(opcode_value_t *opv) {
	return 0;
}

uint32_t (*mips_decode_handler[])(opcode_value_t *) = {
	[IT_TYPE_STD]		= mips_decode_std,
	[IT_TYPE_ST_SHAMT]	= mips_decode_st_shamt,
	[IT_TYPE_ST_IMM]	= mips_decode_st_imm,
	[IT_TYPE_ST]		= mips_decode_st,
	[IT_TYPE_ADDR]		= mips_decode_addr,
};



opcode_value_t *mips_opcode() {
	erase_blank();

	char *p = ins_p;

	while( ('a' <= *p && *p <= 'z')
		|| ('A' <= *p && *p <= 'Z') ) {

		if('A' <= *p && *p <= 'Z')
			*p = *p - 'A' + 'a';

		p ++;
	}

	char ch = *p;
	*p = 0;

	opcode_value_t *opv = trie_search(&opcode_set, ins_p);

	if(!opv) {
		report_error("undocumented opcode");
		exit(0);
	}

	*p = ch;

	ins_p = p;

	return opv;
}

ins_t single_instruction() {
	ins_t ins;

	opcode_value_t *opv = mips_opcode();

	mips_decode_handler[opv->it_type](opv);

	return ins;
}


ins_t *mips_assembler(char *string) {
	vec_t v;
	vector_init(&v, sizeof(ins_t));

	ins_p = string;

	while(*ins_p) {
		ins_t ins = single_instruction(ins_p);
		vector_push(&v, &ins);
	}


	return NULL;
}

void register_opcode() {
#define REGISTER_OPCODE(a, t) do {							\
	opcode_value_t *opv = malloc(sizeof(opcode_value_t));   \
	opv->opc = IT_ ## a;									\
	opv->it_type = t;										\
	trie_push(&opcode_set, #a, opv);						\
} while(0)

#define REGISTER_OPCODE_STD(a)			\
   	REGISTER_OPCODE(a, IT_TYPE_STD)

#define REGISTER_OPCODE_ST_SHAMT(a)		\
	REGISTER_OPCODE(a, IT_TYPE_ST_SHAMT)

#define REGISTER_OPCODE_ST_IMM(a)		\
	REGISTER_OPCODE(a, IT_TYPE_ST_IMM)

#define REGISTER_OPCODE_ST(a)			\
	REGISTER_OPCODE(a, IT_TYPE_ST)

#define REGISTER_OPCODE_ADDR(a)			\
	REGISTER_OPCODE(a, IT_TYPE_ADDR)

	REGISTER_OPCODE_STD(add);
	REGISTER_OPCODE_STD(addu);
	REGISTER_OPCODE_STD(sub);
	REGISTER_OPCODE_STD(subu);
	REGISTER_OPCODE_STD(and);
	REGISTER_OPCODE_STD(or);
	REGISTER_OPCODE_STD(xor);
	REGISTER_OPCODE_STD(nor);
	REGISTER_OPCODE_STD(slt);
	REGISTER_OPCODE_STD(sltu);
	REGISTER_OPCODE_STD(sllv);
	REGISTER_OPCODE_STD(srlv);
	REGISTER_OPCODE_STD(srav);

	REGISTER_OPCODE_ST_SHAMT(sll);
	REGISTER_OPCODE_ST_SHAMT(srl);
	REGISTER_OPCODE_ST_SHAMT(sra);

	REGISTER_OPCODE_ST_IMM(addi);
	REGISTER_OPCODE_ST_IMM(addiu);
	REGISTER_OPCODE_ST_IMM(andi);
	REGISTER_OPCODE_ST_IMM(ori);
	REGISTER_OPCODE_ST_IMM(xori);
	REGISTER_OPCODE_ST_IMM(lui);
	REGISTER_OPCODE_ST_IMM(lw);
	REGISTER_OPCODE_ST_IMM(sw);
	REGISTER_OPCODE_ST_IMM(slti);
	REGISTER_OPCODE_ST_IMM(sltiu);

	REGISTER_OPCODE_ST(beq);
	REGISTER_OPCODE_ST(bne);

	REGISTER_OPCODE_ADDR(j);
	REGISTER_OPCODE_ADDR(jal);
}


void init_assembler() {
	register_opcode();
}
