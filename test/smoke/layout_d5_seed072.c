#include <stdio.h>
enum { First = 4, Next, Count = Next + 1 };
struct T0 {
    unsigned short m1;
    void * m2;
    long long m3;
};
union T4 {
    char m5[Next];
    void * m6[Count];
    unsigned short m7;
    struct T0 m8[Count];
};
struct T9 {
    unsigned short m10[First];
    char m11;
    char m12[Next];
    long long m13;
};
struct T14 {
    struct T0 m15[First];
    struct T9 m16[Next];
};
struct T17 {
    struct T0 m18[First];
    char m19[First];
};
union T20 {
    char m21;
    char m22[Next];
    unsigned short m23;
    char m24[First];
};
int main(void) {
    printf("%u\n", (unsigned)sizeof(struct T0));
    printf("%u\n", (unsigned)sizeof(struct T0 [Next]));
    printf("%u\n", (unsigned)sizeof(union T4));
    printf("%u\n", (unsigned)sizeof(union T4 [Next]));
    printf("%u\n", (unsigned)sizeof(struct T9));
    printf("%u\n", (unsigned)sizeof(struct T9 [Next]));
    printf("%u\n", (unsigned)sizeof(struct T14));
    printf("%u\n", (unsigned)sizeof(struct T14 [Next]));
    printf("%u\n", (unsigned)sizeof(struct T17));
    printf("%u\n", (unsigned)sizeof(struct T17 [Next]));
    printf("%u\n", (unsigned)sizeof(union T20));
    printf("%u\n", (unsigned)sizeof(union T20 [Next]));
    return 0;
}
