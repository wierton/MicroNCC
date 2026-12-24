#ifndef NCC_MIPS_O32_H
#define NCC_MIPS_O32_H
#include "front/ast.h"

// MIPS32r2 Linux. Expressions leave a single word in v0.
enum { ZERO = 0, V0 = 2, A0 = 4, A1, A2, A3, T0, T1, T2, SP = 29, FP, RA };
enum { TEXT_BASE = 0x401000 };
extern stream_t mips_text;
extern int mips_depth;

#define reject(n, ...)                                                                         \
	do {                                                                                       \
		fprintf(stderr, "mips: line %d: ", (n)->location.first_line);                          \
		fprintf(stderr, __VA_ARGS__);                                                          \
		exit(EXIT_FAILURE);                                                                    \
	} while (0)

static inline bool integer(type_t *t) {
	return t && (t->bt == BT_INT || t->bt == BT_INT32 || t->bt == BT_UINT32);
}
static inline bool scalar(type_t *t) { return integer(t) || (t && t->bt == BT_POINTER); }
static inline uint32_t target32(uint32_t word) {
	return get_cmd_onoff(CmdMipsBigEndian) ? __builtin_bswap32(word) : word;
}
static inline uint16_t target16(uint16_t half) {
	return get_cmd_onoff(CmdMipsBigEndian) ? __builtin_bswap16(half) : half;
}
static inline void ins(uint32_t word) {
	word = target32(word);
	stream_write(&mips_text, &word, 4);
}
static inline void patch_immediate(size_t at, int16_t value) {
	uint16_t bits = target16(value);
	if (get_cmd_onoff(CmdMipsBigEndian)) at += 2;
	memcpy((char *)mips_text.p + at, &bits, 2);
}
static inline void regop(unsigned fn, unsigned dst, unsigned x, unsigned y) {
	ins(x << 21 | y << 16 | dst << 11 | fn);
}
static inline void imm(unsigned op, unsigned dst, unsigned base, int value) {
	ins(op << 26 | base << 21 | dst << 16 | (uint16_t)value);
}
static inline void move_reg(unsigned dst, unsigned src) { regop(0x21, dst, src, ZERO); }
static inline void load_imm(unsigned dst, uint32_t value) {
	imm(15, dst, ZERO, value >> 16);
	imm(13, dst, dst, value & 65535);
}
static inline void adjust_sp(int delta) { imm(9, SP, SP, delta); }
static inline void ret(void) {
	regop(8, ZERO, RA, ZERO);
	ins(0);
}
static inline size_t branch(unsigned op, unsigned lhs, unsigned rhs) {
	size_t at = mips_text.size;
	imm(op, rhs, lhs, 0);
	ins(0); // branch delay slot
	return at;
}
static inline size_t jump(void) { return branch(4, ZERO, ZERO); }
static inline size_t jump_if(bool nonzero, type_t *type) {
	(void)type;
	return branch(nonzero ? 5 : 4, V0, ZERO);
}
static inline void patch(size_t at, size_t target) {
	int64_t words = ((int64_t)target - (int64_t)at - 4) / 4;
	if (words < INT16_MIN || words > INT16_MAX) loge("mips: branch out of range\n");
	patch_immediate(at, words);
}

int mips_local(node_t *n);
void mips_expression(node_t *n);
void mips_call(node_t *n);
void mips_start(void);
void mips_exit(void);
void mips_write_linux(const char *path);
void mips_output_builtin(bool newline);

#endif
