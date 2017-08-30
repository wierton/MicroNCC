#include "mem/mem.h"
#include "mips/instruction.h"

void emit_instruction(void *p, size_t size);

reg_info_t *reg_zero = &(reg_info_t) { .idx = 0, .name = "$zero", .status = REG_STATUS_ASM };
reg_info_t *reg_at = &(reg_info_t) { .idx = 1, .name = "$at", .status = REG_STATUS_ASM };

void mips_emit_r(uint32_t opcode, reg_info_t *rs, reg_info_t *rd, reg_info_t *rt, uint32_t shamt) {
	ins_t ins;

	ins.val = opcode;
	ins.R.rs = rs ? rs->idx : 0;
	ins.R.rd = rd ? rd->idx : 0;
	ins.R.rt = rt ? rt->idx : 0;
	ins.R.shamt = shamt;

	emit_instruction(&ins, sizeof(ins_t));
}

void mips_emit_i(uint32_t opcode, reg_info_t *rs, reg_info_t *rt, uint32_t imm) {
	ins_t ins;

	ins.val = opcode;
	ins.I.rs = rs ? rs->idx : 0;
	ins.I.rt = rt ? rt->idx : 0;
	ins.I.imm = imm;

	emit_instruction(&ins, sizeof(ins_t));
}

void mips_emit_j(uint32_t opcode, uint32_t addr) {
	ins_t ins;

	ins.val = opcode;
	ins.J.addr = addr;

	emit_instruction(&ins, sizeof(ins_t));
}


#define MAKE_FUNC_DST(name)								\
	void mips_ ## name (reg_info_t *rd, reg_info_t *rs, reg_info_t *rt) { \
		mips_emit_r(IT_ ## name, rs, rt, rd, 0);		\
	}

#define MAKE_FUNC_DT_SHAMT(name)						\
	void mips_ ## name (reg_info_t *rd, reg_info_t *rt, uint32_t shamt) { \
		mips_emit_r(IT_ ## name, reg_zero, rd, rt, shamt);		\
	}

#define MAKE_FUNC_TS_IMM(name)							\
	void mips_ ## name (reg_info_t *rt, reg_info_t *rs, uint32_t imm) { \
		mips_emit_i(IT_ ## name, rs, rt, imm);			\
	}

#define MAKE_FUNC_T_IMM(name)							\
	void mips_ ## name (reg_info_t *rt, uint32_t imm) { \
		mips_emit_i(IT_ ## name, reg_zero, rt, imm);	\
	}

#define MAKE_FUNC_ST(name)								\
	void mips_ ## name (reg_info_t *rs, reg_info_t *rt) { \
		mips_emit_i(IT_ ## name, rs, rt, 0);			\
	}

#define MAKE_FUNC_ADDR(name)							\
	void mips_ ## name (uint32_t addr) {				\
		mips_emit_j(IT_ ## name, addr);					\
	}

#define MAKE_FUNC_NONE(name)							\
	void mips_ ## name () {								\
		mips_emit_j(IT_ ## name, 0);					\
	}


MAKE_FUNC_DST(add);
MAKE_FUNC_DST(addu);
MAKE_FUNC_DST(sub);
MAKE_FUNC_DST(subu);
MAKE_FUNC_DST(and);
MAKE_FUNC_DST(or);
MAKE_FUNC_DST(xor);
MAKE_FUNC_DST(nor);
MAKE_FUNC_DST(slt);
MAKE_FUNC_DST(sltu);
MAKE_FUNC_DST(sllv);
MAKE_FUNC_DST(srlv);
MAKE_FUNC_DST(srav);

MAKE_FUNC_DT_SHAMT(sll);
MAKE_FUNC_DT_SHAMT(srl);
MAKE_FUNC_DT_SHAMT(sra);

MAKE_FUNC_TS_IMM(addi);
MAKE_FUNC_TS_IMM(addiu);
MAKE_FUNC_TS_IMM(andi);
MAKE_FUNC_TS_IMM(ori);
MAKE_FUNC_TS_IMM(xori);

MAKE_FUNC_T_IMM(lui);

MAKE_FUNC_TS_IMM(lw);
MAKE_FUNC_TS_IMM(lh);
MAKE_FUNC_TS_IMM(lb);
MAKE_FUNC_TS_IMM(sw);
MAKE_FUNC_TS_IMM(sh);
MAKE_FUNC_TS_IMM(sb);
MAKE_FUNC_TS_IMM(slti);
MAKE_FUNC_TS_IMM(sltiu);
MAKE_FUNC_TS_IMM(beq);
MAKE_FUNC_TS_IMM(bne);

MAKE_FUNC_ADDR(j);
MAKE_FUNC_ADDR(jal);

MAKE_FUNC_NONE(syscall);

reg_info_t mips_regs[] = {
	[0]  = {.idx = 0,  .locked = true, .name = "$zero"},
	[1]  = {.idx = 1,  .locked = true, .name = "$at"  },

	[2]  = {.idx = 2,  .base_weight = 100,  .name = "$v0"},
	[3]  = {.idx = 3,  .base_weight = 100,  .name = "$v1"},

	[4]  = {.idx = 4,  .base_weight = 50,   .name = "$a0"},
	[5]  = {.idx = 5,  .base_weight = 50,   .name = "$a1"},
	[6]  = {.idx = 6,  .base_weight = 50,   .name = "$a2"},
	[7]  = {.idx = 7,  .base_weight = 50,   .name = "$a3"},

	[8]  = {.idx = 8,  .base_weight = 0,    .name = "$t0"},
	[9]  = {.idx = 9,  .base_weight = 0,    .name = "$t1"},
	[10] = {.idx = 10, .base_weight = 0,    .name = "$t2"},
	[11] = {.idx = 11, .base_weight = 0,    .name = "$t3"},
	[12] = {.idx = 12, .base_weight = 0,    .name = "$t4"},
	[13] = {.idx = 13, .base_weight = 0,    .name = "$t5"},
	[14] = {.idx = 14, .base_weight = 0,    .name = "$t6"},
	[15] = {.idx = 15, .base_weight = 0,    .name = "$t7"},

	[16] = {.idx = 16, .base_weight = 10,   .name = "$s0"},
	[17] = {.idx = 17, .base_weight = 10,   .name = "$s1"},
	[18] = {.idx = 18, .base_weight = 10,   .name = "$s2"},
	[19] = {.idx = 19, .base_weight = 10,   .name = "$s3"},
	[20] = {.idx = 20, .base_weight = 10,   .name = "$s4"},
	[21] = {.idx = 21, .base_weight = 10,   .name = "$s5"},
	[22] = {.idx = 22, .base_weight = 10,   .name = "$s6"},
	[23] = {.idx = 23, .base_weight = 10,   .name = "$s7"},

	[24] = {.idx = 24, .base_weight = 10,   .name = "$t8"},
	[25] = {.idx = 25, .base_weight = 10,   .name = "$t9"},

	[26] = {.idx = 26, .locked = true, .name = "$k0"},
	[27] = {.idx = 27, .locked = true, .name = "$k1"},
	[28] = {.idx = 28, .locked = true, .name = "$gp"},
	[29] = {.idx = 29, .locked = true, .name = "$sp"},
	[30] = {.idx = 30, .locked = true, .name = "$fp"},
	[31] = {.idx = 31, .locked = true, .name = "$ra"},
};

#define NR_MIPS_REG (sizeof(mips_regs) / sizeof(mips_regs[0]))

reg_info_t *mips_reg_convert_idx_to_pointer(uint32_t idx) {
	if(idx <= NR_MIPS_REG) {
		return &mips_regs[idx];
	}

	return NULL;
}

void init_ins() {
	init_register(NR_MIPS_REG, mips_regs);
}


