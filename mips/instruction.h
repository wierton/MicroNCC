#ifndef INSTRUCTION_H
#define INSTRUCTION_H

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
#define IT_addi   (0x08 << 26)       // rt <- rs + (s)imm
#define IT_addiu  (0x09 << 26)       // rt <- rs + (u)imm
#define IT_andi   (0x0C << 26)       // rt <- rs & (0)imm
#define IT_ori    (0x0D << 26)       // rt <- rs | (0)imm
#define IT_xori   (0x0E << 26)       // rt <- rs ^ (0)imm
#define IT_lui    (0x0F << 26)       // rt <- imm << 16
#define IT_lw     (0x23 << 26)       // rt <- mem[rs + (s)imm]
#define IT_sw     (0x2B << 26)       // rt -> mem[rs + (s)imm]
#define IT_beq    (0x04 << 26)       // jmp if rs == rt
#define IT_bne    (0x05 << 26)       // jmp if rs != rt
#define IT_slti   (0x0A << 26)       // rt <- rs < (s)imm
#define IT_sltiu  (0x0B << 26)       // rt <- rs < (u)imm
/* J-type */
#define IT_j      (0x02 << 26)       // jmp addr
#define IT_jal    (0x03 << 26)


typedef struct ins_t {
	union {
		uint32_t val;

#define INST_R 0  //  op := 000000
#define INST_I 1  //  op := 001000..001111  
#define INST_J 2  //

		uint32_t op        : 6;
#define INST_TYPE(op) 

		struct {
			uint32_t       : 6;
			uint32_t rs    : 5;
			uint32_t rt    : 5;
			uint32_t rd    : 5;
			uint32_t shamt : 5;
			uint32_t func  : 6;
		} R;
		
		struct {
			uint32_t       : 6;
			uint32_t rs    : 5;
			uint32_t rt    : 5;
			uint32_t imm   : 16;
		} I;

		struct {
			uint32_t       : 6;
			uint32_t addr  : 26;
		} J;
	};
} ins_t;


#endif
