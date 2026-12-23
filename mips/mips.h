#ifndef MIPS_MIPS_H
#define MIPS_MIPS_H

void mips_linux_compile(node_t *root, const char *path);
void mips_translate(node_t *root);

void mips_translate_single_node(node_t *root);

reg_info_t *mips_reg_convert_idx_to_pointer(uint32_t idx);

void mips_assemble_asmstmt(node_t *asmstmt);

#endif
