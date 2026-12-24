#include <stdio.h>
enum { First = 3, Next, Count = Next + 0 };
struct T0 {
    long long m1[First];
    void * m2;
    unsigned short m3;
};
struct T4 {
    char m5;
    void * m6[Next];
    char m7;
    struct T0 m8;
};
struct T9 {
    char m10[First];
    struct T0 m11[First];
    struct T4 m12[Next];
    void * m13[First];
};
struct T14 {
    unsigned short m15[First];
    void * m16;
    int m17;
    struct T4 m18[Next];
};
union T19 {
    struct T0 m20[Next];
    void * m21[Count];
    struct T4 m22[Next];
    void * m23[Count];
};
union T24 {
    struct T4 m25[Next];
    unsigned short m26[Count];
    struct T9 m27[Next];
};
int main(void) {
    printf("%u\n", (unsigned)sizeof(struct T0));
    printf("%u\n", (unsigned)sizeof(struct T0 [Next]));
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
