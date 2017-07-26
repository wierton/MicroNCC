#include "sec.h"

/* store constant string and jmp table */

static SecInfo rodata_info;

static pool_t rodata_sec;

uint32_t append_rodata(void *p, size_t size) {
	uint32_t rel_addr = pool_size(&rodata_sec);
	pool_push(&rodata_sec, p, size);

	logd(".rodata: append: size:%lu\n",
			pool_size(&rodata_sec));

	return rel_addr;
}

SecInfo *get_rodata_buffer() {
	rodata_info.content = rodata_sec.p;
	rodata_info.size = pool_size(&rodata_sec);
	rodata_info.name = ".rodata";

	rodata_info.shdr.sh_size  = pool_size(&rodata_sec);
	rodata_info.shdr.sh_type  = SHT_PROGBITS;
	rodata_info.shdr.sh_flags = SHF_ALLOC;

	logd(".rodata: offset:%d, size:%d\n",
			rodata_info.shdr.sh_offset,
			rodata_info.shdr.sh_size);

	return &rodata_info;
}

void clear_rodata() {
	pool_clear(&rodata_sec);
}

void init_rodata() {
	pool_init(&rodata_sec);
}
