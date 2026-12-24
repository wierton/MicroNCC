#include <stdio.h>
enum { First = 4, Next, Count = Next + 0 };
struct T0 {
    unsigned short m1[First];
    int m2[Count];
    long long m3;
};
union T4 {
    int m5[Count];
    char m6[Count];
    struct T0 m7;
    struct T0 m8[First];
};
struct T9 {
    unsigned short m10[Next];
    void * m11;
    struct T0 m12[Count];
    void * m13;
};
struct T14 {
    struct T9 m15;
    struct T9 m16;
    struct T9 m17[First];
};
struct T18 {
    void * m19[First];
    int m20[First];
    struct T0 m21;
    void * m22[First];
};
struct T23 {
    struct T14 m24[Next];
    struct T0 m25[Next];
    long long m26[Next];
    struct T18 m27;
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
    printf("%u\n", (unsigned)sizeof(struct T18));
    printf("%u\n", (unsigned)sizeof(struct T18 [Next]));
    printf("%u\n", (unsigned)sizeof(struct T23));
    printf("%u\n", (unsigned)sizeof(struct T23 [Next]));
    return 0;
}
