#include <stdio.h>
enum { First = 3, Next, Count = Next + 1 };
union T0 {
    unsigned short m1;
    char m2[Count];
    int m3;
    unsigned short m4[First];
};
union T5 {
    long long m6[Next];
    unsigned short m7;
    union T0 m8;
    long long m9[Next];
};
union T10 {
    union T0 m11[First];
    union T0 m12;
    union T0 m13[First];
};
struct T14 {
    char m15;
    union T0 m16[Count];
    long long m17;
    void * m18;
};
union T19 {
    union T0 m20[Next];
    int m21[First];
};
struct T22 {
    struct T14 m23;
    unsigned short m24[Count];
    union T10 m25;
    union T5 m26;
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
    printf("%u\n", (unsigned)sizeof(struct T22));
    printf("%u\n", (unsigned)sizeof(struct T22 [Next]));
    return 0;
}
