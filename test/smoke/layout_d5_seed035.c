#include <stdio.h>
enum { First = 1, Next, Count = Next + 0 };
union T0 {
    int m1;
    unsigned short m2[Count];
    long long m3[First];
};
union T4 {
    long long m5;
    unsigned short m6[First];
    unsigned short m7[First];
};
struct T8 {
    int m9[Count];
    union T0 m10[Next];
    int m11[First];
};
struct T12 {
    struct T8 m13;
    int m14;
};
union T15 {
    char m16[First];
    void * m17[Count];
    union T4 m18[Next];
    long long m19[First];
};
union T20 {
    int m21;
    int m22;
    int m23[First];
};
int main(void) {
    printf("%u\n", (unsigned)sizeof(union T0));
    printf("%u\n", (unsigned)sizeof(union T0 [Next]));
    printf("%u\n", (unsigned)sizeof(union T4));
    printf("%u\n", (unsigned)sizeof(union T4 [Next]));
    printf("%u\n", (unsigned)sizeof(struct T8));
    printf("%u\n", (unsigned)sizeof(struct T8 [Next]));
    printf("%u\n", (unsigned)sizeof(struct T12));
    printf("%u\n", (unsigned)sizeof(struct T12 [Next]));
    printf("%u\n", (unsigned)sizeof(union T15));
    printf("%u\n", (unsigned)sizeof(union T15 [Next]));
    printf("%u\n", (unsigned)sizeof(union T20));
    printf("%u\n", (unsigned)sizeof(union T20 [Next]));
    return 0;
}
