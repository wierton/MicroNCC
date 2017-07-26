#include <elf.h>


static vec_t reldata_sec;


void append_reldata() {
}

void clear_reldata() {
	vector_clear(&reldata_sec);
}

void init_reldata() {
	vector_init(&reldata_sec, sizeof(Elf32_Rel));
}
