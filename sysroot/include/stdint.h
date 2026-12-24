#ifndef NCC_STDINT_H
#define NCC_STDINT_H
typedef int int32_t;
typedef unsigned int uint32_t;
typedef long long int64_t;
typedef unsigned long long uint64_t;
#ifdef __mips__
typedef int32_t intptr_t;
typedef uint32_t uintptr_t;
#define SIZE_MAX UINT32_MAX
#else
typedef int64_t intptr_t;
typedef uint64_t uintptr_t;
#define SIZE_MAX UINT64_MAX
#endif
#define INT32_MAX 2147483647
#define INT32_MIN (-INT32_MAX - 1)
#define UINT32_MAX 4294967295U
#define INT64_MAX 9223372036854775807LL
#define INT64_MIN (-INT64_MAX - 1LL)
#define UINT64_MAX (~0ULL)
#endif
