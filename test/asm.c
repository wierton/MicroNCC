


int main() {
	asm("lui $2, 45"
		"sub $s0, $s1, $s2"
		"add $t0, $t1, $t2"
		"syscall");
}
