#include <stdio.h>
enum { First = 4, Next, Count = Next + 3 };
union T0 {
    int m1[First];
    int m2;
    long long m3[Next];
    long long m4[Next];
};
struct T5 {
    union T0 m6[Next];
    void * m7[First];
    char m8[First];
};
union T9 {
    unsigned short m10[First];
    union T0 m11[First];
};
union T12 {
    long long m13[Count];
    union T0 m14[Next];
};
struct T15 {
    void * m16[First];
    char m17;
};
union T18 {
    union T12 m19[Count];
    union T9 m20[Next];
    struct T5 m21[Count];
    struct T5 m22[Next];
};
int main(void) {
    printf("%u\n", (unsigned)sizeof(union T0));
    printf("%u\n", (unsigned)sizeof(union T0 [Next]));
    printf("%u\n", (unsigned)sizeof(struct T5));
    printf("%u\n", (unsigned)sizeof(struct T5 [Next]));
    printf("%u\n", (unsigned)sizeof(union T9));
    printf("%u\n", (unsigned)sizeof(union T9 [Next]));
    printf("%u\n", (unsigned)sizeof(union T12));
    printf("%u\n", (unsigned)sizeof(union T12 [Next]));
    printf("%u\n", (unsigned)sizeof(struct T15));
    printf("%u\n", (unsigned)sizeof(struct T15 [Next]));
    printf("%u\n", (unsigned)sizeof(union T18));
    printf("%u\n", (unsigned)sizeof(union T18 [Next]));
    return 0;
}
