#include <stdint.h>
typedef struct {
	unsigned char e_ident[16];
	uint16_t e_type, e_machine;
	uint32_t e_version, e_entry, e_phoff, e_shoff, e_flags;
	uint16_t e_ehsize, e_phentsize, e_phnum, e_shentsize, e_shnum, e_shstrndx;
} Elf32_Ehdr;
typedef struct {
	unsigned char e_ident[16];
	uint16_t e_type, e_machine;
	uint32_t e_version;
	uint64_t e_entry, e_phoff, e_shoff;
	uint32_t e_flags;
	uint16_t e_ehsize, e_phentsize, e_phnum, e_shentsize, e_shnum, e_shstrndx;
} Elf64_Ehdr;
typedef struct {
	uint32_t p_type, p_offset, p_vaddr, p_paddr, p_filesz, p_memsz, p_flags, p_align;
} Elf32_Phdr;
typedef struct {
	uint32_t p_type, p_flags;
	uint64_t p_offset, p_vaddr, p_paddr, p_filesz, p_memsz, p_align;
} Elf64_Phdr;
typedef struct {
	uint32_t sh_name, sh_type;
	uint64_t sh_flags, sh_addr, sh_offset, sh_size;
	uint32_t sh_link, sh_info;
	uint64_t sh_addralign, sh_entsize;
} Elf64_Shdr;
typedef struct {
	uint32_t st_name;
	uint8_t st_info, st_other;
	uint16_t st_shndx;
	uint64_t st_value, st_size;
} Elf64_Sym;
typedef struct {
	uint64_t r_offset, r_info;
	int64_t r_addend;
} Elf64_Rela;
#define ELF64_ST_INFO(b, t) (((b) << 4) | (t))
#define ELF64_R_INFO(s, t) (((uint64_t)(s) << 32) | (t))
enum {
	ELFMAG0 = 127,
	ELFMAG1 = 69,
	ELFMAG2 = 76,
	ELFMAG3 = 70,
	ELFCLASS32 = 1,
	ELFCLASS64 = 2,
	ELFDATA2LSB = 1,
	ELFDATA2MSB = 2,
	EV_CURRENT = 1,
	ET_REL = 1,
	ET_EXEC = 2,
	EM_MIPS = 8,
	EM_X86_64 = 62,
	PT_LOAD = 1,
	PT_GNU_STACK = 0x6474e551,
	PF_R = 4,
	PF_W = 2,
	PF_X = 1,
	SHT_PROGBITS = 1,
	SHT_SYMTAB = 2,
	SHT_STRTAB = 3,
	SHT_RELA = 4,
	SHF_ALLOC = 2,
	SHF_EXECINSTR = 4,
	STB_GLOBAL = 1,
	STT_FUNC = 2,
	SHN_UNDEF = 0,
	R_X86_64_PLT32 = 4,
	EF_MIPS_ARCH_32R2 = 0x70000000,
	EF_MIPS_NOREORDER = 1
};
