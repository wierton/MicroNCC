enum { SYS_read, SYS_write, SYS_exit };

enum { FD_stdin, FD_stdout, FD_stderr, };

char string[] = "hello world\n";

int main() {
	asm("ori $a0, $zero, %0"
		"ori $a3, $zero, %1"
		"syscall"
		::"i"(SYS_write), "i"(sizeof(string)), "a1"(FD_stdout), "a2"("hello world\n"));

	/* exit program */
	asm("ori $a0, $zero, %0;syscall"::"i"(SYS_exit));
	return 0;
}

