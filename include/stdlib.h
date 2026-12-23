#ifndef NCC_STDLIB_H
#define NCC_STDLIB_H
#define EXIT_SUCCESS 0
#define EXIT_FAILURE 1
#define RAND_MAX 2147483647
int abs(int value);
int atoi(const char *s);
int rand(void);
void srand(unsigned int seed);
void exit(int status);
void abort(void);
#endif
