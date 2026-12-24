#include <stdio.h>
enum { First = 3, Next, Count = Next + 1 };
struct T0 {
    long long m1;
    char m2;
    long long m3[First];
    unsigned short m4;
};
union T5 {
    void * m6[Count];
    struct T0 m7[Next];
};
union T8 {
    struct T0 m9[Count];
    struct T0 m10[Count];
    char m11[Count];
};
union T12 {
    int m13[Count];
    union T5 m14[First];
};
union T15 {
    struct T0 m16;
    void * m17[First];
    int m18;
    int m19[First];
};
union T20 {
    struct T0 m21[First];
    char m22;
    union T12 m23;
};
int main(void) {
    printf("%u\n", (unsigned)sizeof(struct T0));
    printf("%u\n", (unsigned)sizeof(struct T0 [Next]));
    printf("%u\n", (unsigned)sizeof(union T5));
    printf("%u\n", (unsigned)sizeof(union T5 [Next]));
    printf("%u\n", (unsigned)sizeof(union T8));
    printf("%u\n", (unsigned)sizeof(union T8 [Next]));
    printf("%u\n", (unsigned)sizeof(union T12));
    printf("%u\n", (unsigned)sizeof(union T12 [Next]));
    printf("%u\n", (unsigned)sizeof(union T15));
    printf("%u\n", (unsigned)sizeof(union T15 [Next]));
    printf("%u\n", (unsigned)sizeof(union T20));
    printf("%u\n", (unsigned)sizeof(union T20 [Next]));
    return 0;
}
