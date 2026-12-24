#include <stdio.h>
enum { First = 3, Next, Count = Next + 1 };
union T0 {
    long long m1[First];
    void * m2[Next];
    unsigned short m3[First];
    void * m4;
};
union T5 {
    long long m6[Count];
    unsigned short m7[First];
    long long m8[Next];
};
union T9 {
    void * m10;
    union T0 m11[First];
    union T0 m12[Count];
    void * m13;
};
struct T14 {
    char m15;
    union T9 m16;
};
union T17 {
    void * m18[Count];
    long long m19;
    char m20;
};
union T21 {
    void * m22;
    long long m23[Count];
};
int main(void) {
    printf("%u\n", (unsigned)sizeof(union T0));
    printf("%u\n", (unsigned)sizeof(union T0 [Next]));
    printf("%u\n", (unsigned)sizeof(union T5));
    printf("%u\n", (unsigned)sizeof(union T5 [Next]));
    printf("%u\n", (unsigned)sizeof(union T9));
    printf("%u\n", (unsigned)sizeof(union T9 [Next]));
    printf("%u\n", (unsigned)sizeof(struct T14));
    printf("%u\n", (unsigned)sizeof(struct T14 [Next]));
    printf("%u\n", (unsigned)sizeof(union T17));
    printf("%u\n", (unsigned)sizeof(union T17 [Next]));
    printf("%u\n", (unsigned)sizeof(union T21));
    printf("%u\n", (unsigned)sizeof(union T21 [Next]));
    return 0;
}
