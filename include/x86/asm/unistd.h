#ifndef NCC_UNISTD
#define NCC_UNISTD
#include <stddef.h>
typedef long ssize_t;
typedef int pid_t;
#define R_OK 4
int access(const char *, int);
int close(int);
int unlink(const char *);
int rmdir(const char *);
int isatty(int);
ssize_t readlink(const char *, char *, size_t);
ssize_t write(int, const void *, size_t);
pid_t getpid(void);
pid_t fork(void);
int execvp(const char *, char **);
void _exit(int);
#endif
