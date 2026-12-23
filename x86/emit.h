#ifndef NCC_EMIT_H
#define NCC_EMIT_H

#include "front/ast.h"

extern stream_t code;
extern int depth; // Temporary stack slots below the 16-byte aligned frame.

#define emit(...)                                                                              \
	do {                                                                                       \
		uint8_t bytes[] = {__VA_ARGS__};                                                       \
		stream_write(&code, bytes, sizeof bytes);                                              \
	} while (0)

static inline void word(uint32_t value) { stream_write(&code, &value, sizeof value); }

// Offsets survive reallocations of the code buffer.
static inline size_t hole(void) {
	size_t at = code.size;
	word(0);
	return at;
}

static inline void patch(size_t at, size_t target) {
	int64_t delta = (int64_t)target - (int64_t)at - 4;
	if (delta < INT32_MIN || delta > INT32_MAX) loge("branch out of range\n");
	int32_t rel = delta;
	memcpy((uint8_t *)code.p + at, &rel, sizeof rel);
}

static inline size_t jump(void) {
	emit(0xe9);
	return hole();
}

static inline bool wide(type_t *t) {
	return t && (t->bt == BT_INT64 || t->bt == BT_UINT64 || t->bt == BT_POINTER);
}

static inline void rex_w(bool enabled) {
	if (enabled) emit(0x48);
}

static inline size_t jump_if(bool nonzero, type_t *type) {
	rex_w(wide(type));
	emit(0x85, 0xc0, 0x0f, nonzero ? 0x85 : 0x84);
	return hole();
}

static inline bool integer(type_t *t) {
	return t && (t->bt == BT_INT || t->bt == BT_INT32 || t->bt == BT_UINT32);
}

#define reject(n, ...)                                                                         \
	do {                                                                                       \
		fprintf(stderr, "x86-64: line %d: ", (n)->location.first_line);                        \
		fprintf(stderr, __VA_ARGS__);                                                          \
		exit(EXIT_FAILURE);                                                                    \
	} while (0)

void expression(node_t *n);
void convert_expression(node_t *n, type_t *target);
void call_function(node_t *n);
void output_call(node_t *call, bool newline);
int local_offset(node_t *n);

#endif
