#include "mem.h"
#include "elf/elfio.h"
#include "elf/secapi.h"

/*
  [Nr] Name   Type      Addr     Off    Size   ES Flg Lk Inf Al
  [ 1] .text  PROGBITS  00000000 000040 000070 00  AX  0   0 16
  [ 2] .data  PROGBITS  00000000 0000b0 000010 00  WA  0   0 16
  [ 3] .bss   NOBITS    00000000 0000c0 000010 00  WA  0   0 16
  [10] .data. PROGBITS  00000000 000160 000004 00  WA  0   0  4

   Num:    Value  Size Type    Bind   Vis      Ndx Name
     1: 00000000     0 FILE    LOCAL  DEFAULT  ABS a.c
     7: 00000000     4 OBJECT  LOCAL  DEFAULT   10 static_init
     8: 00000000     1 OBJECT  LOCAL  DEFAULT    3 static_uninit
    16: 00000000     1 OBJECT  GLOBAL DEFAULT    2 nonstatic_init
    17: 00000001     1 OBJECT  GLOBAL DEFAULT  COM nonstatic_uninit
     9: 00000000    36 FUNC    LOCAL  DEFAULT    1 static_func
    18: 00000024    36 FUNC    GLOBAL DEFAULT    1 non_static_func
    19: 00000048    36 FUNC    GLOBAL DEFAULT    1 main
*/


extern section_t *_bss;
extern section_t *_data;

void layout_extdecln_is_decln(node_t *root) {
	/* static, stored in .data or .bss */
}


void layout_ex_initordeclr_is_declr(node_t *root) {
	/* .bss,  */
	sym_t *sym = zalloc(sizeof(sym_t));
	sym->name = root->id;
	sym->st_value = bss_append(sym, root->dt->w);
	sym->st_size = root->dt->w;

	/* uninited */
	if(QNC_OF(root).class == ClassStatic) {
		sym->st_info = ELF32_ST_INFO(STB_LOCAL, STT_OBJECT);
	} else if(QNC_OF(root).class == ClassExtern) {
		sym->st_info = ELF32_ST_INFO(STB_GLOBAL, STT_OBJECT);
		sym->st_shndx = SHN_COMMON;
	} else {
		sym->st_info = ELF32_ST_INFO(STB_GLOBAL, STT_OBJECT);
	}

	sym->sec = _bss;

	root->pii->sym = sym;

	symtab_append(sym);
}

void layout_ex_initordeclr_is_declr_assign_exp(node_t *root) {
	/* .data */
	sym_t *sym = zalloc(sizeof(sym_t));
	sym->name = root->id;
	sym->st_value = data_append(sym, root->dt->w);
	sym->st_size = root->dt->w;

	/* inited */
	if(QNC_OF(root).class == ClassStatic) {
		sym->st_info = ELF32_ST_INFO(STB_LOCAL, STT_OBJECT);
	} else if(QNC_OF(root).class == ClassExtern) {
		sym->st_info = ELF32_ST_INFO(STB_GLOBAL, STT_OBJECT);
	} else {
		sym->st_info = ELF32_ST_INFO(STB_GLOBAL, STT_OBJECT);
	}

	sym->sec = _bss;

	root->pii->sym = sym;
	symtab_append(sym);
}



