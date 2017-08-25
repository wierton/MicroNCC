#include "mem.h"
#include "front/ast.h"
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
extern section_t *_text;

void write_data(node_t *root, void *buf) {
	assert(root->token == Listor);

	node_t *exp = get_child_node_w(root, Exp);

	if(root->eni.size < root->dt->w * 8) {
		/* unaligned data */
	}
}

void copy_image_to_data_listor(node_t *root, void *buf) {
	assert(root->token == Listor);

	node_t *exp = get_child_node_w(root, Exp);

	node_t *listorlist = get_child_node(exp, ListorList);

	if(listorlist) {
		// copy_image_to_data_listorlist(listorlist, stream);
	} else {
		if(FLAG_OF(exp).cont == true) {
		} else if(BT_OF(exp) == BT_STRING) {
			layout_exp_is_string(exp);
		} else {
			assert(0);
		}
	}
}

uint32_t copy_initor_image_to_data_section(node_t *declr, node_t *initor) {
	stream_t *stream = elfsec_get_stream(_data);
	uint32_t pos = stream_tell(stream);
	stream_zwrite(stream, initor->pii->size);
}

mem_info_t *new_mem_info(ident_t *pii, int addr_type, uint32_t addr, size_t size) {
	mem_info_t *mem = zalloc(sizeof(mem_info_t));
	mem->pii = pii;
	mem->addr_type = addr_type;
	mem->addr = addr;
	mem->size = size;

	return mem;
}

static uint32_t stack_top_pointer = 0;

uint32_t alloc_stack(size_t size) {
	uint32_t current_stack_top = stack_top_pointer;
	stack_top_pointer += size;
	return current_stack_top;
}

void reset_stack() {
	stack_top_pointer = 0;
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

	root->pii->mem = new_mem_info(root->pii, ADDR_TYPE_STATIC, alloc_stack(root->dt->w), root->dt->w);

	sym->sec = _bss;

	/* bind symbol */
	root->pii->sym = sym;
	symtab_append(sym);
}

void layout_ex_initordeclr_is_declr_assign_exp(node_t *root) {
	/* .data */
	sym_t *sym = zalloc(sizeof(sym_t));
	sym->name = root->id;
	/* FIXME: the value */
	sym->st_value = data_append(sym, root->dt->w);
	sym->st_size = root->dt->w;

	/* inited */
	/* TODO:memory map of static data */
	if(QNC_OF(root).class == ClassStatic) {
		sym->st_info = ELF32_ST_INFO(STB_LOCAL, STT_OBJECT);
	} else if(QNC_OF(root).class == ClassExtern) {
		sym->st_info = ELF32_ST_INFO(STB_GLOBAL, STT_OBJECT);
	} else {
		sym->st_info = ELF32_ST_INFO(STB_GLOBAL, STT_OBJECT);
	}

	root->pii->mem = new_mem_info(root->pii, ADDR_TYPE_STATIC, alloc_stack(root->dt->w), root->dt->w);

	sym->sec = _bss;

	/* bind symbol */
	root->pii->sym = sym;
	symtab_append(sym);
}

void layout_extdecln_is_decln(node_t *root) {
	/* static, stored in .data or .bss */
	node_t *decln = get_child_node_w(root, Decln);
	node_t *idlist = get_child_node_w(decln, InitorDeclrList);

	node_t *head = HEAD_OF(idlist);
	while(head) {
		/* initordeclr */
		if(head->production == AST_InitorDeclr_is_Declr) {
			layout_ex_initordeclr_is_declr(root);
		} else {
			layout_ex_initordeclr_is_declr_assign_exp(root);
		}

		head = head->sibling;
	}
}

void layout_inner_decln(node_t *root) {
	node_t *decln = get_child_node_w(root, Decln);
	node_t *idlist = get_child_node_w(decln, InitorDeclrList);

	node_t *head = HEAD_OF(idlist);
	while(head) {	
		/* bind mem info */
		head->pii->mem = new_mem_info(head->pii, ADDR_TYPE_STACK, alloc_stack(head->dt->w), head->dt->w);

		head = head->sibling;
	}
}

void layout_funcdef(node_t *root) {
	node_t *declr = get_child_node_w(root, Declr);

	sym_t *sym = zalloc(sizeof(sym_t));
	sym->name = declr->id;
	sym->st_value = root->eni.block_addr;
	sym->st_size  = root->eni.block_size;
	sym->sec = _text;

	if(QNC_OF(declr).class == ClassStatic) {
		sym->st_info = ELF32_ST_INFO(STB_LOCAL, STT_FUNC);
	} else {
		sym->st_info = ELF32_ST_INFO(STB_GLOBAL, STT_FUNC);
	}

	/* bind symbol */
	declr->pii->sym = sym;
	symtab_append(sym);
}

void layout_exp_is_string(node_t *root) {
	VAL_OF(root).addr = append_string_to_rodata(VAL_OF(root).string);
}


