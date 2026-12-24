#include <stdio.h>
enum { First = 3, Next, Count = Next + 1 };
struct T0 {
    int m1[First];
    unsigned short m2[First];
    long long m3;
};
union T4 {
    unsigned short m5;
    unsigned short m6[First];
    struct T0 m7;
    void * m8[Next];
};
struct T9 {
    long long m10[First];
    long long m11[First];
};
union T12 {
    union T4 m13[Next];
    struct T9 m14;
    struct T9 m15;
    void * m16;
};
struct T17 {
    void * m18;
    unsigned short m19[First];
    struct T9 m20[Next];
    struct T0 m21;
};
union T22 {
    long long m23[Count];
    int m24[Count];
};
int main(void) {
    printf("%u\n", (unsigned)sizeof(struct T0));
    printf("%u\n", (unsigned)sizeof(struct T0 [Next]));
    printf("%u\n", (unsigned)sizeof(union T4));
    printf("%u\n", (unsigned)sizeof(union T4 [Next]));
    printf("%u\n", (unsigned)sizeof(struct T9));
    printf("%u\n", (unsigned)sizeof(struct T9 [Next]));
    printf("%u\n", (unsigned)sizeof(union T12));
    printf("%u\n", (unsigned)sizeof(union T12 [Next]));
    printf("%u\n", (unsigned)sizeof(struct T17));
    printf("%u\n", (unsigned)sizeof(struct T17 [Next]));
    printf("%u\n", (unsigned)sizeof(union T22));
    printf("%u\n", (unsigned)sizeof(union T22 [Next]));
    return 0;
}
