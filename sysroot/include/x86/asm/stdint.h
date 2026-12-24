#ifndef NCC_LP64_STDINT
#define NCC_LP64_STDINT
#include "../../stdint.h"
typedef signed char int8_t;
typedef unsigned char uint8_t;
typedef short int16_t;
typedef unsigned short uint16_t;
typedef int8_t int_least8_t;
typedef uint8_t uint_least8_t;
typedef int16_t int_least16_t;
typedef uint16_t uint_least16_t;
#define UINT8_MAX 255
#define UINT16_MAX 65535
#define INT16_MIN (-32768)
#define INT16_MAX 32767
#define PTRDIFF_MAX INT64_MAX
#endif
