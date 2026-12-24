#include <stdio.h>
enum { First = 4, Next, Count = Next + 1 };
union T0 {
    int m1;
    void * m2;
    int m3;
};
struct T4 {
    void * m5;
    void * m6[First];
    int m7[First];
    unsigned short m8[Next];
};
struct T9 {
    union T0 m10[Next];
    struct T4 m11[Next];
    long long m12;
    unsigned short m13[Count];
};
struct T14 {
    struct T9 m15;
    union T0 m16[Count];
    unsigned short m17;
    long long m18;
};
union T19 {
    unsigned short m20;
    struct T4 m21[Next];
    union T0 m22;
    char m23;
};
union T24 {
    void * m25[Count];
    unsigned short m26[Count];
    long long m27[First];
    unsigned short m28[Next];
};
int main(void) {
    printf("%u\n", (unsigned)sizeof(union T0));
    printf("%u\n", (unsigned)sizeof(union T0 [Next]));
    printf("%u\n", (unsigned)sizeof(struct T4));
    printf("%u\n", (unsigned)sizeof(struct T4 [Next]));
    printf("%u\n", (unsigned)sizeof(struct T9));
    printf("%u\n", (unsigned)sizeof(struct T9 [Next]));
    printf("%u\n", (unsigned)sizeof(struct T14));
    printf("%u\n", (unsigned)sizeof(struct T14 [Next]));
    printf("%u\n", (unsigned)sizeof(union T19));
    printf("%u\n", (unsigned)sizeof(union T19 [Next]));
    printf("%u\n", (unsigned)sizeof(union T24));
    printf("%u\n", (unsigned)sizeof(union T24 [Next]));
    return 0;
}
