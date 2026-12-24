#include <stdio.h>
enum { First = 2, Next, Count = Next + 2 };
union T0 {
    char m1[First];
    int m2[First];
    long long m3[Next];
};
struct T4 {
    int m5[Count];
    long long m6[Count];
    int m7[Next];
};
struct T8 {
    void * m9[Count];
    long long m10;
    union T0 m11;
};
union T12 {
    struct T8 m13[Next];
    struct T4 m14;
    struct T8 m15;
};
struct T16 {
    struct T8 m17[First];
    unsigned short m18[Next];
    struct T4 m19[Count];
};
struct T20 {
    struct T4 m21[Count];
    void * m22[First];
    union T0 m23[Count];
    void * m24[Next];
};
int main(void) {
    printf("%u\n", (unsigned)sizeof(union T0));
    printf("%u\n", (unsigned)sizeof(union T0 [Next]));
    printf("%u\n", (unsigned)sizeof(struct T4));
    printf("%u\n", (unsigned)sizeof(struct T4 [Next]));
    printf("%u\n", (unsigned)sizeof(struct T8));
    printf("%u\n", (unsigned)sizeof(struct T8 [Next]));
    printf("%u\n", (unsigned)sizeof(union T12));
    printf("%u\n", (unsigned)sizeof(union T12 [Next]));
    printf("%u\n", (unsigned)sizeof(struct T16));
    printf("%u\n", (unsigned)sizeof(struct T16 [Next]));
    printf("%u\n", (unsigned)sizeof(struct T20));
    printf("%u\n", (unsigned)sizeof(struct T20 [Next]));
    return 0;
}
