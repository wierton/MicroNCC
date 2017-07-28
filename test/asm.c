


int main() {
	asm("lui $2, 45\n"
		"sub $s0, $s1, $s2\n"
		"srl $2, $3, 0x1\n"
		"addiu $v0, $v1, 0x2\n"
		"beq $a0, $a1, -2\n"
		"add $t0, $t1, $t2\n"
		"syscall\n");
}
