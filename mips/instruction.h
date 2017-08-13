#ifndef MIPS_INSTRUCTION_H
#define MIPS_INSTRUCTION_H

#include "mem/mem.h"
/*
-
 * register: $0 - $31, 2^5
 
          6       5      5      5      5     6
+------+------+------+------+------+------+------+
| Bit  |31..26|25..21|20..16|15..11|10..6 | 5..0 |
+------+------+------+------+------+------+------+
|R-type|  op  |  rs  |  rt  |  rd  |shamt | func |
+------+------+------+------+------+------+------+
|I-type|  op  |  rs  |  rt  |      immediate     |
+------+------+------+------+------+------+------+
|J-type|  op  |             address              |
+------+------+------+------+------+------+------+


*/

/* R-type */
#define IT_add    0x20               // rd <- rs + rt 
#define IT_addu   0x21               // rd <- rs + rt
#define IT_sub    0x22               // rd <- rs - rt
#define IT_subu   0x23               // rd <- rs - rt
#define IT_and    0x24               // rd <- rs & rt
#define IT_or     0x25               // rd <- rs | rt
#define IT_xor    0x26               // rd <- rs ^ rt
#define IT_nor    0x27               // rd <- ~(rs | rt)
#define IT_slt    0x28               // rd <- rs < rt
#define IT_sltu   0x2A               // rd <- rs < rt
#define IT_sll    0x00               // rd <- rt << shamt [logic]
#define IT_srl    0x02               // rd <- rt >> shamt [logic]
#define IT_sra    0x03               // rd <- rt >> shamt [arith]
#define IT_sllv   0x04               // rd <- rt << rs [logic]
#define IT_srlv   0x06               // rd <- rt >> rs [logic]
#define IT_srav   0x07               // rd <- rt >> rs [arith]
#define IT_jr     0x08               // PC <- rs
/* I-type */
#define IT_addi     (0x08 << 26)       // rt <- rs + (s)imm
#define IT_addiu    (0x09 << 26)       // rt <- rs + (u)imm
#define IT_andi     (0x0C << 26)       // rt <- rs & (0)imm
#define IT_ori      (0x0D << 26)       // rt <- rs | (0)imm
#define IT_xori     (0x0E << 26)       // rt <- rs ^ (0)imm
#define IT_lui      (0x0F << 26)       // rt <- imm << 16
#define IT_lw       (0x23 << 26)       // rt <- mem[rs + (s)imm]
#define IT_sw       (0x2B << 26)       // rt -> mem[rs + (s)imm]
#define IT_beq      (0x04 << 26)       // jmp if rs == rt
#define IT_bne      (0x05 << 26)       // jmp if rs != rt
#define IT_slti     (0x0A << 26)       // rt <- rs < (s)imm
#define IT_sltiu    (0x0B << 26)       // rt <- rs < (u)imm
/* J-type */
#define IT_j        (0x02 << 26)       // jmp addr
#define IT_jal      (0x03 << 26)
#define IT_syscall  0x0c


typedef struct ins_t {
	union {
		uint32_t val;

		struct {
			uint32_t func  : 6;
			uint32_t shamt : 5;
			uint32_t rd    : 5;
			uint32_t rt    : 5;
			uint32_t rs    : 5;
			uint32_t op    : 6;
		} R;
		
		struct {
			uint32_t imm   : 16;
			uint32_t rt    : 5;
			uint32_t rs    : 5;
			uint32_t op    : 6;
		} I;

		struct {
			uint32_t addr  : 26;
			uint32_t op    : 6;
		} J;
	};
} ins_t;

#define DECL_FUNC_DST(name)							\
	void mips_ ## name (reg_info_t *rs, reg_info_t *rt, reg_info_t *rd)

#define DECL_FUNC_DT_SHAMT(name)					\
	void mips_ ## name (reg_info_t *rs, reg_info_t *rt, uint32_t shamt)

#define DECL_FUNC_TS_IMM(name)						\
	void mips_ ## name (reg_info_t *rs, reg_info_t *rt, uint32_t imm)

#define DECL_FUNC_T_IMM(name)						\
	void mips_ ## name (reg_info_t *rt, uint32_t imm)

#define DECL_FUNC_ST(name)							\
	void mips_ ## name (reg_info_t *rs, reg_info_t *rt)

#define DECL_FUNC_ADDR(name)						\
	void mips_ ## name (uint32_t addr)

#define DECL_FUNC_NONE(name)						\
	void mips_ ## name ()

DECL_FUNC_DST(add);
DECL_FUNC_DST(addu);
DECL_FUNC_DST(sub);
DECL_FUNC_DST(subu);
DECL_FUNC_DST(and);
DECL_FUNC_DST(or);
DECL_FUNC_DST(xor);
DECL_FUNC_DST(nor);
DECL_FUNC_DST(slt);
DECL_FUNC_DST(sltu);
DECL_FUNC_DST(sllv);
DECL_FUNC_DST(srlv);
DECL_FUNC_DST(srav);

DECL_FUNC_DT_SHAMT(sll);
DECL_FUNC_DT_SHAMT(srl);
DECL_FUNC_DT_SHAMT(sra);

DECL_FUNC_TS_IMM(addi);
DECL_FUNC_TS_IMM(addiu);
DECL_FUNC_TS_IMM(andi);
DECL_FUNC_TS_IMM(ori);
DECL_FUNC_TS_IMM(xori);

DECL_FUNC_T_IMM(lui);

DECL_FUNC_TS_IMM(lw);
DECL_FUNC_TS_IMM(sw);
DECL_FUNC_TS_IMM(slti);
DECL_FUNC_TS_IMM(sltiu);
DECL_FUNC_TS_IMM(beq);
DECL_FUNC_TS_IMM(bne);

DECL_FUNC_ADDR(j);
DECL_FUNC_ADDR(jal);

DECL_FUNC_NONE(syscall);

vec_t *mips_assembler(const char *string);

#endif
