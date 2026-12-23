#ifndef NCC_NATIVE_H
#define NCC_NATIVE_H

void x86_compile(node_t *root, const char *path);
void x86_write_elf(const char *path, const stream_t *code);

#endif
