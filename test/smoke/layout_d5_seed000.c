#include <stdio.h>
enum { First = 3, Next, Count = Next + 3 };
union T0 {
    unsigned short m1[Next];
    long long m2[Count];
};
struct T3 {
    union T0 m4[Count];
    void * m5;
    void * m6[Count];
    long long m7[Next];
};
union T8 {
    long long m9[Next];
    struct T3 m10[Count];
    union T0 m11[First];
};
struct T12 {
    union T8 m13;
    char m14[Count];
};
union T15 {
    long long m16[Count];
    int m17;
    int m18[Next];
    unsigned short m19[First];
};
struct T20 {
    struct T12 m21[Next];
    union T0 m22[Next];
    char m23[Next];
    void * m24[Next];
};
int main(void) {
    printf("%u\n", (unsigned)sizeof(union T0));
    printf("%u\n", (unsigned)sizeof(union T0 [Next]));
    printf("%u\n", (unsigned)sizeof(struct T3));
    printf("%u\n", (unsigned)sizeof(struct T3 [Next]));
    printf("%u\n", (unsigned)sizeof(union T8));
    printf("%u\n", (unsigned)sizeof(union T8 [Next]));
    printf("%u\n", (unsigned)sizeof(struct T12));
    printf("%u\n", (unsigned)sizeof(struct T12 [Next]));
    printf("%u\n", (unsigned)sizeof(union T15));
    printf("%u\n", (unsigned)sizeof(union T15 [Next]));
    printf("%u\n", (unsigned)sizeof(struct T20));
    printf("%u\n", (unsigned)sizeof(struct T20 [Next]));
    return 0;
}
