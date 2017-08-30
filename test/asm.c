enum { SYS_read, SYS_write, };

enum { FD_stdin, FD_stdout, FD_stderr, };

char *string = "hello world";

int main() {
	asm("ori $a0, $zero, %0"
		"ori $a3, $zero, %1"
		"syscall"
		::"i"(SYS_write), "i"(sizeof("hello world\n")), "a1"(FD_stdout), "a2"("hello world!\n"));
	return 0;
}

