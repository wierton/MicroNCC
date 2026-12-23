#ifndef NCC_INCLUDE_H
#define NCC_INCLUDE_H

extern bool has_includes;
void add_include_path(char *path, bool system);
void open_include(node_t *directive, size_t level);
bool close_include(size_t level);
size_t include_level(void);

#endif
