#include <stdio.h>
enum { First = 4, Next, Count = Next + 3 };
union T0 {
    unsigned short m1[Next];
    void * m2[Next];
    long long m3[First];
};
struct T4 {
    char m5;
    void * m6;
};
int main(void) {
    printf("%u\n", (unsigned)sizeof(union T0));
    printf("%u\n", (unsigned)sizeof(union T0 [Next]));
    printf("%u\n", (unsigned)sizeof(struct T4));
    printf("%u\n", (unsigned)sizeof(struct T4 [Next]));
    return 0;
}
