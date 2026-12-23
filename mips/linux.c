#include "entry/image.h"
#include "o32.h"
#include <elf.h>

enum { SYS_EXIT_O32 = 4001, SYS_WRITE_O32 = 4004 };

void mips_start(void) {
	// Reserve the O32 argument home area before calling main.
	imm(35, A0, SP, 0);
	imm(9, A1, SP, 4);
	adjust_sp(-16);
}

void mips_exit(void) {
	move_reg(A0, V0);
	imm(9, V0, ZERO, SYS_EXIT_O32);
	ins(12);
}

static void write_stdout(void) {
	imm(9, V0, ZERO, SYS_WRITE_O32);
	imm(9, A0, ZERO, 1);
	ins(12);
}

void mips_output_builtin(bool newline) {
	// The caller supplies four writable home slots at sp.
	size_t failed = 0;
	if (newline) {
		move_reg(A1, A0);
		move_reg(A2, ZERO);
		size_t scan = mips_text.size;
		regop(0x21, T0, A1, A2);
		imm(36, T1, T0, 0); // lbu
		size_t end = branch(4, T1, ZERO);
		imm(9, A2, A2, 1);
		patch(jump(), scan);
		patch(end, mips_text.size);
		write_stdout();
		failed = branch(5, A3, ZERO);
		imm(9, A0, ZERO, 10);
	}
	imm(40, A0, SP, 0); // sb
	move_reg(A1, SP);
	imm(9, A2, ZERO, 1);
	write_stdout();
	size_t error = branch(5, A3, ZERO);
	imm(36, V0, SP, 0);
	ret();
	if (newline) patch(failed, mips_text.size);
	patch(error, mips_text.size);
	imm(9, V0, ZERO, -1);
	ret();
}

void mips_write_linux(const char *path) {
	enum { PAGE = 4096, BASE = TEXT_BASE - PAGE };
	if (mips_text.size >= 0x10000000u - TEXT_BASE) loge("mipsel: image too large\n");
	struct {
		Elf32_Ehdr elf;
		Elf32_Phdr ph[2];
		uint8_t padding[PAGE - sizeof(Elf32_Ehdr) - 2 * sizeof(Elf32_Phdr)];
	} h = {.elf = {.e_ident = {ELFMAG0, ELFMAG1, ELFMAG2, ELFMAG3, ELFCLASS32, ELFDATA2LSB,
	                           EV_CURRENT},
	               .e_type = ET_EXEC,
	               .e_machine = EM_MIPS,
	               .e_version = EV_CURRENT,
	               .e_entry = TEXT_BASE,
	               .e_phoff = sizeof(Elf32_Ehdr),
	               .e_flags = EF_MIPS_ARCH_32R2 | EF_MIPS_NOREORDER | 0x1000, // O32
	               .e_ehsize = sizeof(Elf32_Ehdr),
	               .e_phentsize = sizeof(Elf32_Phdr),
	               .e_phnum = 2},
	       .ph = {{.p_type = PT_LOAD,
	               .p_flags = PF_R | PF_X,
	               .p_vaddr = BASE,
	               .p_paddr = BASE,
	               .p_align = PAGE,
	               .p_filesz = PAGE + mips_text.size,
	               .p_memsz = PAGE + mips_text.size},
	              {.p_type = PT_GNU_STACK, .p_flags = PF_R | PF_W, .p_align = 8}}};
	write_image(path, &h, sizeof h, &mips_text);
}
