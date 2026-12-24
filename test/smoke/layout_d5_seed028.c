#include <stdio.h>
enum { First = 1, Next, Count = Next + 1 };
union T0 {
    int m1[Count];
    int m2[First];
    long long m3[Next];
};
struct T4 {
    void * m5[Count];
    union T0 m6[Count];
    unsigned short m7[First];
    void * m8;
};
union T9 {
    unsigned short m10;
    void * m11;
    long long m12;
    unsigned short m13;
};
union T14 {
    long long m15;
    struct T4 m16;
};
struct T17 {
    int m18;
    union T9 m19[First];
    unsigned short m20;
    union T14 m21;
};
union T22 {
    long long m23[Count];
    char m24;
    union T0 m25[Count];
    unsigned short m26;
};
int main(void) {
    printf("%u\n", (unsigned)sizeof(union T0));
    printf("%u\n", (unsigned)sizeof(union T0 [Next]));
    printf("%u\n", (unsigned)sizeof(struct T4));
    printf("%u\n", (unsigned)sizeof(struct T4 [Next]));
    printf("%u\n", (unsigned)sizeof(union T9));
    printf("%u\n", (unsigned)sizeof(union T9 [Next]));
    printf("%u\n", (unsigned)sizeof(union T14));
    printf("%u\n", (unsigned)sizeof(union T14 [Next]));
    printf("%u\n", (unsigned)sizeof(struct T17));
    printf("%u\n", (unsigned)sizeof(struct T17 [Next]));
    printf("%u\n", (unsigned)sizeof(union T22));
    printf("%u\n", (unsigned)sizeof(union T22 [Next]));
    return 0;
}
