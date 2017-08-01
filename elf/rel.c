#include "elfio.h"


array(Elf32_WrapRel *) wrel_set;


Elf32_WrapRel *new_wraprel() {
	Elf32_WrapRel *wrel = zalloc(sizeof(Elf32_WrapRel));

	array_push(wrel_set, wrel);

	return wrel;
}


void init_rel() {
	array_init(wrel_set);
}
