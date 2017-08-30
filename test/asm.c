char *string = "hello world";


int main() {
	asm("ori $a0, $zero, 0x2" // SYS_WRITE
		"ori $a2, $zero, %0"
		"syscall"
		::"i"(sizeof(string)), "a0"(string));
	return 0;
}
