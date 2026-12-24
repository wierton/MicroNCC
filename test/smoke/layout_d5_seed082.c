#include <stdio.h>
enum { First = 1, Next, Count = Next + 3 };
union T0 {
    long long m1[Next];
    long long m2;
    int m3[Next];
    int m4[First];
};
union T5 {
    unsigned short m6;
    int m7[First];
    unsigned short m8;
    int m9;
};
union T10 {
    long long m11[Count];
    union T5 m12;
    union T5 m13[First];
};
struct T14 {
    int m15;
    union T10 m16;
    union T10 m17[Next];
    unsigned short m18[First];
};
union T19 {
    union T5 m20;
    int m21[First];
    union T5 m22[Count];
    struct T14 m23;
};
union T24 {
    void * m25[Next];
    int m26[First];
    long long m27;
    char m28[Next];
};
int main(void) {
    printf("%u\n", (unsigned)sizeof(union T0));
    printf("%u\n", (unsigned)sizeof(union T0 [Next]));
    printf("%u\n", (unsigned)sizeof(union T5));
    printf("%u\n", (unsigned)sizeof(union T5 [Next]));
    printf("%u\n", (unsigned)sizeof(union T10));
    printf("%u\n", (unsigned)sizeof(union T10 [Next]));
    printf("%u\n", (unsigned)sizeof(struct T14));
    printf("%u\n", (unsigned)sizeof(struct T14 [Next]));
    printf("%u\n", (unsigned)sizeof(union T19));
    printf("%u\n", (unsigned)sizeof(union T19 [Next]));
    printf("%u\n", (unsigned)sizeof(union T24));
    printf("%u\n", (unsigned)sizeof(union T24 [Next]));
    return 0;
}
