#include "instruction.h"
#include "mem/mem.h"


void mips_emit_r(uint32_t opcode, reg_info_t *rs, reg_info_t *rd, reg_info_t *rt) {
	ins_t ins;

	ins.val = opcode;
	ins.R.rs = rs->idx;
	ins.R.rd = rd->idx;
	ins.R.rt = rt->idx;

	emit_instruction(ins.val);
}


reg_info_t regs[] = {
	{2, 100, 0, "$v0"},
	{3, 100, 0, "$v1"},

	{4,  50, 0, "$a0"},
	{5,  50, 0, "$a1"},
	{6,  50, 0, "$a2"},
	{7,  50, 0, "$a3"},

	{8,   0, 0, "$t0"},
	{9,   0, 0, "$t1"},
	{10,  0, 0, "$t2"},
	{11,  0, 0, "$t3"},
	{12,  0, 0, "$t4"},
	{13,  0, 0, "$t5"},
	{14,  0, 0, "$t6"},
	{15,  0, 0, "$t7"},

	{16, 10, 0, "$s0"},
	{17, 10, 0, "$s1"},
	{18, 10, 0, "$s2"},
	{19, 10, 0, "$s3"},
	{20, 10, 0, "$s4"},
	{21, 10, 0, "$s5"},
	{22, 10, 0, "$s6"},
	{23, 10, 0, "$s7"},
};


void init_mips() {
	init_register(sizeof(regs) / sizeof(regs[0]), regs);
}
