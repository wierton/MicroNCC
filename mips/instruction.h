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
#define IT_ADD    0x20 
#define IT_ADDU   0x21
#define IT_SUB    0x22
#define IT_SUBU   0x23
#define IT_AND    0x24
#define IT_OR     0x25
#define IT_XOR    0x26
#define IT_NOR    0x27
#define IT_SLT    0x28
#define IT_SLTU   0x2A
#define IT_SLL    0x00
#define IT_SRL    0x02
#define IT_SRA    0x03
#define IT_SLLV   0x04
#define IT_SRLV   0x06
#define IT_SRAV   0x07
#define IT_JR     0x08
/* I-type */
#define IT_ADDI   (0x08 << 26)
#define IT_ADDIU  (0x09 << 26)
#define IT_ANDI   (0x0C << 26)
#define IT_ORI    (0x0D << 26)
#define IT_XORI   (0x0E << 26)
#define IT_LUI    (0x0F << 26)
#define IT_LW     (0x23 << 26)
#define IT_SW     (0x2B << 26)
#define IT_BEQ    (0x04 << 26)
#define IT_BNE    (0x05 << 26)
#define IT_SLTI   (0x06 << 26)
#define IT_SLTIU  (0x0B << 26)
/* J-type */
#define IT_J      (0x02 << 26)
#define IT_AL     (0x03 << 26)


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
