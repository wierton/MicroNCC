#include <stdio.h>
enum { First = 1, Next, Count = Next + 2 };
union T0 {
    unsigned short m1[Next];
    void * m2;
};
struct T3 {
    unsigned short m4[First];
    union T0 m5;
    void * m6[Next];
};
union T7 {
    int m8;
    char m9[Count];
    struct T3 m10[Next];
    unsigned short m11;
};
union T12 {
    char m13[Count];
    int m14[First];
    struct T3 m15;
    union T0 m16;
};
union T17 {
    union T0 m18[First];
    char m19;
};
struct T20 {
    char m21[Next];
    void * m22[Count];
    long long m23[Next];
};
int main(void) {
    printf("%u\n", (unsigned)sizeof(union T0));
    printf("%u\n", (unsigned)sizeof(union T0 [Next]));
    printf("%u\n", (unsigned)sizeof(struct T3));
    printf("%u\n", (unsigned)sizeof(struct T3 [Next]));
    printf("%u\n", (unsigned)sizeof(union T7));
    printf("%u\n", (unsigned)sizeof(union T7 [Next]));
    printf("%u\n", (unsigned)sizeof(union T12));
    printf("%u\n", (unsigned)sizeof(union T12 [Next]));
    printf("%u\n", (unsigned)sizeof(union T17));
    printf("%u\n", (unsigned)sizeof(union T17 [Next]));
    printf("%u\n", (unsigned)sizeof(struct T20));
    printf("%u\n", (unsigned)sizeof(struct T20 [Next]));
    return 0;
}
