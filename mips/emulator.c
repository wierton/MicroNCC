#include "mips/instruction.h"
#include "mips/memu.h"


/* [MEM MAP]
 *
 * 0x400000 ~ 0x500000, code data
 *
 * 0x500000 ~ 0x600000, stack
 *
 * */

#define MEM_ADDR_LOW   0x400000
#define MEM_ADDR_HIGH  0x600000

static cpu_t cpu;
static void *memory;
static const uint32_t memory_size = 0x200000;

static const uint32_t mask[] = {
	[1] = 0xFF, [2] = 0xFFFF, [4] = 0xFFFFFFFF,
};

uint32_t hwaddr_read(uint32_t addr, size_t len) {
	ASSERT(len == 1 || len == 2 || len == 4, "hwaddr_read, invalid length = %lu\n", len);
	ASSERT(MEM_ADDR_LOW <= addr && addr < MEM_ADDR_HIGH, "address out of boundary\n");
	uint32_t *p = memory + addr - MEM_ADDR_LOW;
	return *p & mask[len];
}

void hwaddr_write(uint32_t val, uint32_t addr, size_t len) {
	ASSERT(len == 1 || len == 2 || len == 4, "hwaddr_write, invalid length = %lu\n", len);
	ASSERT(MEM_ADDR_LOW <= addr && addr < MEM_ADDR_HIGH, "address out of boundary\n");
	uint32_t *p = memory + addr - MEM_ADDR_LOW;
	uint32_t raw_val = *p;
	*p = (raw_val & ~mask[len]) | (val & mask[len]);
}

void *memory_map(uint32_t addr, size_t size) {
	ASSERT(MEM_ADDR_LOW <= addr && addr < MEM_ADDR_HIGH, "address out of boundary\n");
	ASSERT(MEM_ADDR_LOW <= addr + size && addr + size < MEM_ADDR_HIGH, "address out of boundary\n");
	return memory + addr - MEM_ADDR_LOW;
}

void memu_load(stream_t *stream) {
	const uint32_t elf_magic = 0x464c457f;

	void *buf = stream_ptr(stream);

	Elf32_Ehdr *elf = buf;

	uint32_t *p_magic = buf;
	assert(*p_magic == elf_magic);

	for(int i = 0; i < elf->e_phnum; i++) {
		Elf32_Phdr *ph = (void*)buf + i * elf->e_phentsize + elf->e_phoff;
		if(ph->p_type != PT_LOAD) { continue; }

		logd("load segment from [0x%x, 0x%x) to [0x%x, 0x%x)\n", ph->p_offset, ph->p_offset + ph->p_filesz, ph->p_vaddr, ph->p_vaddr + ph->p_memsz);

		void *p_vaddr = memory_map(ph->p_vaddr, ph->p_memsz);
		
		memcpy(p_vaddr, buf + ph->p_offset, ph->p_filesz); 

		memset(p_vaddr + ph->p_filesz, 0, ph->p_memsz - ph->p_filesz);
	}

	cpu.state = CPU_RUN;
	cpu.pc = 0x400000;
}


static void op_syscall(ins_t ins) {
	enum {SYS_read, SYS_write, SYS_exit};
	enum {FD_in, FD_out, FD_err};

	if(cpu.a0 == SYS_exit) {
		cpu.state = CPU_STOP;
		return;
	}

	assert(cpu.a0 == SYS_write);
	assert(cpu.a1 == FD_out);

	for(int i = 0; i < cpu.a3; i ++) {
		char ch = hwaddr_read(cpu.a2 + i, 1);
		fputc(ch, stderr);
	}
}


static void (*memu_opcode_delta_func[])(ins_t ins) = {
	[0x0c] = op_syscall,
};

static void op_delta_table(ins_t ins) {
	memu_opcode_delta_func[ins.R.func](ins);
}

static void op_addiu(ins_t ins) {
	cpu.gpr[ins.I.rt] = cpu.gpr[ins.I.rs] + ins.I.imm;
}

static void op_ori(ins_t ins) {
	cpu.gpr[ins.I.rt] = cpu.gpr[ins.I.rs] | ins.I.imm;
}

static void op_lui(ins_t ins) {
	cpu.gpr[ins.I.rt] = ins.I.imm << 16;
}

static void (*memu_opcode_func[])(ins_t ins) = {
	[0x00] = op_delta_table,
	[0x09] = op_addiu,
	[0x0D] = op_ori,
	[0x0F] = op_lui,
};

static void memu_cpu_exec() {
	ins_t ins;
	ins.val = hwaddr_read(cpu.pc, 4);
	memu_opcode_func[ins.R.op](ins);
	cpu.pc += 4;
}

static void memu_run() {
	while(cpu.state == CPU_RUN) {
		memu_cpu_exec();
	}
}

void load_exec_file(const char *filename) {
	logd("load executable file '%s'\n", filename);
	stream_t *stream = stream_from_file(filename);

	memory = malloc(memory_size);
	memu_load(stream);
	memu_run();
	free(memory);

	stream_free(stream);
	free(stream);
}
