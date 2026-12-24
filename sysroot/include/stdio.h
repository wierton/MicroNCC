#ifndef NCC_STDIO_H
#define NCC_STDIO_H
#include <stddef.h>
#define EOF (-1)
int printf(const char *format, ...);
int puts(const char *s);
int putchar(int c);
int getchar(void);
int remove(const char *path);
int rename(const char *from, const char *to);
void perror(const char *message);
#endif
