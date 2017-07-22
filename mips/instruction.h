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

#define IT_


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
