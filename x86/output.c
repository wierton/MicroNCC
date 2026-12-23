#include "emit.h"

// Tiny freestanding output primitives. Linux write takes the buffer in
// RSI and its length in EDX. Report a short write as EOF.
static void write_stdout(uint32_t length) {
	emit(0xba);
	word(length);
	emit(0xb8);
	word(1);                      // SYS_write
	emit(0x89, 0xc7, 0x0f, 0x05); // mov edi,eax; syscall
	emit(0x39, 0xd0);             // cmp eax,edx
	emit(0x74, 5, 0xb8);
	word(UINT32_MAX);
}

void output_call(node_t *call, bool newline) {
	node_t *list = get_child_node(call, ExpList);
	node_t *arg = list ? list->child : NULL;
	if (!arg || arg->sibling) reject(call, "expected one output argument\n");
	if (!newline) {
		expression(arg);
		emit(0x50, 0x48, 0x89, 0xe6); // push rax; mov rsi,rsp
		write_stdout(1);
		emit(0x5a, 0x0f, 0xb6, 0xd2);       // pop rdx; movzx edx,dl
		emit(0x85, 0xc0, 0x0f, 0x49, 0xc2); // cmovns eax,edx
		return;
	}

	if (arg->production != AST_Exp_is_STRING_LIST)
		reject(arg, "puts requires a string literal\n");
	char *text = VAL_OF(arg).string;
	size_t len = strlen(text);
	if (len >= INT32_MAX) reject(arg, "string too long\n");
	// Jump over the literal and reference it relative to the next RIP.
	size_t skip = jump();
	size_t start = code.size;
	stream_write(&code, text, len);
	emit('\n');
	patch(skip, code.size);
	emit(0x48, 0x8d, 0x35);
	patch(hole(), start);
	write_stdout(len + 1);
}
