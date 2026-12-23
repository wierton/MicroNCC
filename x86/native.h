#ifndef NCC_NATIVE_H
#define NCC_NATIVE_H

void x86_compile(node_t *root, const char *path);
void x86_write_elf(const char *path, const stream_t *code);

void write_image(const char *path, const void *header, size_t length, const stream_t *data);
void object_init(void);
void object_define(const char *name, size_t start, size_t size);
void object_call(const char *name, size_t at);
void object_write(const char *path, stream_t *text);

void link_option(char flag, const char *value);
bool link_requested(void);
void link_program(const char *output, stream_t *text);

#endif
