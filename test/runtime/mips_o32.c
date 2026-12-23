#include <stddef.h>
#include <stdint.h>
#include <stdio.h>
int main(int argc, char **argv) {
#if __MIPSEB__
    puts("big");
#elif __MIPSEL__
    puts("little");
#endif
    return argc + sizeof(argv) + sizeof(size_t) + sizeof(ptrdiff_t) + sizeof(uintptr_t);
}
