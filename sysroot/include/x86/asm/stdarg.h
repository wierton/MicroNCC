#ifndef NCC_STDARG
#define NCC_STDARG
typedef struct {
	unsigned gp, fp;
	void *overflow, *saved;
} va_list[1];
#define va_start(ap, last) __builtin_va_start(ap, last)
#define va_arg(ap, t) __builtin_va_arg(ap, t)
#define va_end(ap) ((void)0)
#endif
