#include "mips/instruction.h"


/* [MEM MAP]
 *
 * 0x400000 ~ 0x500000, code data
 *
 * 0x500000 ~ 0x600000, stack
 *
 * */

#define MEM_ADDR_LOW   0x400000
#define MEM_ADDR_HIGH  0x600000

static void *memory;
static const uint32_t memory_size = 0x200000;

static const uint32_t mask[] = {
	[1] = 0xFF, [2] = 0xFFFF, [4] = 0xFFFFFFFF,
};

uint32_t hwaddr_read(uint32_t addr, size_t len) {
	ASSERT(len == 1 || len == 2 || len == 4, "hwaddr_read, invalid length = %lu\n", len);
	ASSERT(MEM_ADDR_LOW <= addr && addr < MEM_ADDR_HIGH, "address out of boundary\n");
	uint32_t *p = memory;
	return p[addr - MEM_ADDR_LOW] & mask[len];
}

void hwaddr_write(uint32_t val, uint32_t addr, size_t len) {
	ASSERT(len == 1 || len == 2 || len == 4, "hwaddr_write, invalid length = %lu\n", len);
	ASSERT(MEM_ADDR_LOW <= addr && addr < MEM_ADDR_HIGH, "address out of boundary\n");
	uint32_t *p = memory;
	uint32_t raw_val = p[addr - MEM_ADDR_LOW];
	p[addr - MEM_ADDR_LOW] = (raw_val & ~mask[len]) | (val & mask[len]);
}

void *memory_map(uint32_t addr, size_t size) {
	ASSERT(MEM_ADDR_LOW <= addr && addr < MEM_ADDR_HIGH, "address out of boundary\n");
	ASSERT(MEM_ADDR_LOW <= addr + size && addr + size < MEM_ADDR_HIGH, "address out of boundary\n");
	return memory + addr;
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

		void *p_vaddr = memory_map(ph->p_vaddr, ph->p_memsz);
		
		memcpy(p_vaddr, buf + ph->p_offset, ph->p_filesz); 

		memset(p_vaddr + ph->p_filesz, 0, ph->p_memsz - ph->p_filesz);
	}
}

void memu_run() {
}

void load_exec_file(const char *filename) {
	stream_t *stream = stream_from_file(filename);

	memory = malloc(memory_size);
	memu_load(stream);
	memu_run();
	free(memory);
}
