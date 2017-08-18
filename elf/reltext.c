#include "mem/mem.h"
#include "elfio.h"

/*
 * sample *
 *
 * [ function call ]
 * 0c000000    jal 0 <static_func>  |  R_MIPS_26 .text(static_func)
 *
 * 0c000000    jal 0 <static_func>  |  R_MIPS_26 nonstatic_func
 * 0c000000    jal 0 <static_func>  |  R_MIPS_26 undefined_func
 * 0c000000    jal 0 <static_func>  |  R_MIPS_26 declared_func
 *
 *
 * [ data:static data ]
 * 
 * nonstatic_init
 * 80:   3c020000    lui v0,0x0
 * 84:   24030003    li  v1,3
 * 88:   a0430000    sb  v1,0(v0)
 * ------------------------------
 * 00000080  00001005 R_MIPS_HI16       00000004   nonstatic_init
 * 00000088  00001006 R_MIPS_LO16       00000004   nonstatic_init
 *
 * nonstatic_uninit
 * 8c:	3c020000	lui	v0,0x0
 * 90:	24030004	li	v1,4
 * 94:	a0430000	sb	v1,0(v0)
 * -----------------------------
 * 0000008c  00001105 R_MIPS_HI16       00000001   nonstatic_uninit
 * 00000094  00001106 R_MIPS_LO16       00000001   nonstatic_uninit
 *
 * 1 lb, sb
 * 2 lh, sh
 * 4 lw, sw
 */

uint32_t getpc();

extern section_t *_rel_text;

void append_reltext(rel_t *rel) {
	list_append(_rel_text->rels, rel);
}
