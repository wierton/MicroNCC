#ifndef MIPS_MEMU_H
#define MIPS_MEMU_H


typedef struct {
	/* registers */
	union {
		struct {
			union { uint32_t _0, zero; };
			union { uint32_t _1, at; };

			union { uint32_t _2, v0; };
			union { uint32_t _3, v1; };

			union { uint32_t _4, a0; };
			union { uint32_t _5, a1; };
			union { uint32_t _6, a2; };
			union { uint32_t _7, a3; };

			union { uint32_t _8, t0; };
			union { uint32_t _9, t1; };
			union { uint32_t _10, t2; };
			union { uint32_t _11, t3; };
			union { uint32_t _12, t4; };
			union { uint32_t _13, t5; };
			union { uint32_t _14, t6; };
			union { uint32_t _15, t7; };

			union { uint32_t _16, s0; };
			union { uint32_t _17, s1; };
			union { uint32_t _18, s2; };
			union { uint32_t _19, s3; };
			union { uint32_t _20, s4; };
			union { uint32_t _21, s5; };
			union { uint32_t _22, s6; };
			union { uint32_t _23, s7; };

			union { uint32_t _24, t8; };
			union { uint32_t _25, t9; };

			union { uint32_t _26, k0; };
			union { uint32_t _27, k1; };
			union { uint32_t _28, gp; };
			union { uint32_t _29, sp; };
			union { uint32_t _30, fp; };
			union { uint32_t _31, ra; };
		};

		uint32_t gpr[32];
	};

	uint32_t pc;

	uint32_t state;
} cpu_t;


enum cpu_state_t {
	CPU_STOP,
	CPU_RUN,
};


#endif
