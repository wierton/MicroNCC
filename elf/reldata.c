#include <elf.h>


static vec_t reldata_sec;


void append_reldata() {
}


void init_reldata() {
	vector_init(&reldata_sec, sizeof(Elf32_Rel));
}
