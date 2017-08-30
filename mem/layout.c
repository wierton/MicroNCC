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
extern section_t *_rodata;
extern section_t *_rel_data;

void copy_image_to_data_listor(node_t *root, substream_t *substream);

void copy_image_to_data_listorlist(node_t *root, substream_t *substream) {
	if(root->eni.size == 0) return;

	node_t *head = HEAD_OF(root);

	while(head) {
		copy_image_to_data_listor(head, substream);
		head = head->sibling;
	}
}

/* must be address */
void layout_calculate_ext_exp(node_t *root) {
	/* TODO: */
	switch(root->production) {
		case AST_Exp_is_ID:
			if(BT_OF(root->dt) == BT_FUNCTION) {
				FLAG_OF(root).cont = true;
			}
			break;
		case AST_Exp_is_STRING_LIST:
			FLAG_OF(root).cont = true;
			break;
		case AST_Exp_is_Exp_ADD_Exp:
			break;
		case AST_Exp_is_Exp_SUB_Exp:
			break;
		case AST_Exp_is_MULT_Exp:
			break;
	}
}

void layout_copy_ext_exp(node_t *root, substream_t *substream) {
}

/* listor is exp */
void copy_image_to_data_listor(node_t *root, substream_t *substream) {
	assert(root->token == Listor);

	if(root->eni.size == 0) return;

	node_t *exp = NULL;

	if(root->production == AST_Listor_is_LB_Exp_RB_ASSIGNOP_Exp) {
		exp = get_child_node_with_skip_w(root, Exp, 1);
	} else {
		exp = get_child_node_w(root, Exp);
	}

	node_t *listorlist = get_child_node(exp, ListorList);

	if(listorlist) {
		copy_image_to_data_listorlist(listorlist, substream);
		return;
	}

	if(FLAG_OF(exp).cont == true) {
		substream_write(substream, root->eni.offset, root->eni.size, VAL_OF(exp).u64);
	} else if(BT_OF(exp) == BT_ARRAY) {
		/* append string into .data section */
		assert(exp->dt->dt->bt == BT_INT8);
		if(BT_OF(root) == BT_POINTER && root->dt->dt->bt == BT_INT8) {
			VAL_OF(exp).addr = append_string_to_rodata(VAL_OF(exp).string);
			substream_write(substream, root->eni.offset, root->eni.size, VAL_OF(exp).addr);

			/* relocate this string */
			rel_t *rel = zalloc(sizeof(rel_t));
			rel->r_offset = substream->pos + (root->eni.offset >> 3);
			rel->r_type = R_MIPS_32;
			rel->symbol = _rodata->sh_sym;
			elfsec_write_relocation_data(_rel_data, rel);
		} else {
			assert(BT_OF(root) == BT_ARRAY && root->dt->dt->bt == BT_INT8);
			char *string = VAL_OF(exp).string;
			int string_length = strlen(string) + 1;
			assert(root->dt->dim == string_length);
			void *dp = substream_get_pointer(substream, root->eni.offset);
			memcpy(dp, string, string_length);
		}
	} else if(exp->production == AST_Exp_is_ID) {
		ASSERT(0);
		print_ast(root);
	} else {
		/* FIXME: relocate it */
		layout_copy_ext_exp(exp, substream);
		print_ast(root);
		ASSERT(0, "flag.cont is false, not string\n");
	}
}

/* ideclr: initor declarator */
uint32_t copy_ideclr_image_to_data_section(node_t *ideclr) {
	stream_t *stream = elfsec_get_stream(_data);
	uint32_t addr = stream_tell(stream);

	stream_align(stream, WORD_BYTES);
	stream_zwrite(stream, ideclr->dt->w);
	substream_t *substream = & (substream_t) { stream, addr };

	node_t *exp = get_child_node_w(ideclr, Exp);
	node_t *declr = get_child_node_w(ideclr, Declr);
	node_t *fake_listor = & (node_t) { .child = exp, .sibling = NULL, .token = Listor, .dt = declr->dt, .eni = { .size = declr->dt->w * 8, .offset = 0 } };

	copy_image_to_data_listor(fake_listor, substream);

	/* test */
	hexdump(stream->p + addr, ideclr->dt->w);

	return addr;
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
	symbol_t *sym = zalloc(sizeof(symbol_t));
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
	logd("==================================\n");
	logd("add global symbol:%s\n", root->id);
	/* .data */
	symbol_t *sym = zalloc(sizeof(symbol_t));
	/* bind symbol */
	root->pii->sym = sym;

	sym->name = root->id;
	/* FIXME: the value */
	sym->st_value = copy_ideclr_image_to_data_section(root);
	sym->st_size = root->dt->w;

	logd("type:%s\n", type_format_d(root->dt));

	logd("conclusion: value:%d, size:%d\n", sym->st_value, sym->st_size);

	/* inited */
	if(QNC_OF(root).class == ClassStatic) {
		sym->st_info = ELF32_ST_INFO(STB_LOCAL, STT_OBJECT);
	} else if(QNC_OF(root).class == ClassExtern) {
		sym->st_info = ELF32_ST_INFO(STB_GLOBAL, STT_OBJECT);
	} else {
		sym->st_info = ELF32_ST_INFO(STB_GLOBAL, STT_OBJECT);
	}

	root->pii->mem = new_mem_info(root->pii, ADDR_TYPE_STATIC, alloc_stack(root->dt->w), root->dt->w);

	sym->sec = _data;

	/* bind symbol */
	symtab_append(sym);
}

void layout_extdecln_is_decln(node_t *root) {

	/* static, stored in .data or .bss */
	node_t *decln = get_child_node_w(root, Decln);

	/* no action for declaration specifier */
	if(decln->production == AST_Decln_is_DeclnSpec_SEMI)
		return;

	/* get Initor Declarator child node */
	node_t *idlist = get_child_node_w(decln, InitorDeclrList);

	node_t *head = HEAD_OF(idlist);
	while(head) {
		/* initordeclr */
		if(head->production == AST_InitorDeclr_is_Declr) {
			layout_ex_initordeclr_is_declr(head);
		} else {
			layout_ex_initordeclr_is_declr_assign_exp(head);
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

	symbol_t *sym = zalloc(sizeof(symbol_t));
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

