#include "instruction.h"

trie_tree_t opcode_set;

static char *ins_p;

void erase_blank() {
	while(*ins_p == ' ' || *ins_p == '\t' || *ins_p == '\f') {
		ins_p ++;
	}
}

uint32_t mips_opcode() {
	char *p = ins_p;

	while( ('a' <= *p && *p <= 'z')
		|| ('A' <= *p && *p <= 'Z') ) {

		if('A' <= *p && *p <= 'Z')
			*p = *p - 'A' + 'a';

		p ++;
	}

	char ch = *p;
	*p = 0;

	uint32_t opc = (uintptr_t)trie_search(&opcode_set, ins_p);

	*p = ch;

	ins_p = p;

	return opc;
}

ins_t single_instruction() {
	ins_t ins;

	ins.op = mips_opcode();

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


void init_assembler() {
#define REGISTER_OPCODE(a) \
	trie_push(&opcode_set, #a, (void *) IT_ ## a)

	REGISTER_OPCODE(add);
	REGISTER_OPCODE(addu);
	REGISTER_OPCODE(sub);
	REGISTER_OPCODE(subu);
	REGISTER_OPCODE(and);
	REGISTER_OPCODE(or);
	REGISTER_OPCODE(xor);
	REGISTER_OPCODE(nor);
	REGISTER_OPCODE(slt);
	REGISTER_OPCODE(sltu);
	REGISTER_OPCODE(sllv);
	REGISTER_OPCODE(srlv);
	REGISTER_OPCODE(srav);

	REGISTER_OPCODE(sll);
	REGISTER_OPCODE(srl);
	REGISTER_OPCODE(sra);

	REGISTER_OPCODE(addi);
	REGISTER_OPCODE(addiu);
	REGISTER_OPCODE(andi);
	REGISTER_OPCODE(ori);
	REGISTER_OPCODE(xori);
	REGISTER_OPCODE(lui);
	REGISTER_OPCODE(lw);
	REGISTER_OPCODE(sw);
	REGISTER_OPCODE(slti);
	REGISTER_OPCODE(sltiu);

	REGISTER_OPCODE(beq);
	REGISTER_OPCODE(bne);

	REGISTER_OPCODE(j);
	REGISTER_OPCODE(jal);
}
