#ifndef NCC_STDDEF_H
#define NCC_STDDEF_H
#define NULL 0
#ifdef __mips__
typedef unsigned int size_t;
typedef int ptrdiff_t;
#else
typedef unsigned long long size_t;
typedef long long ptrdiff_t;
#endif
#endif
