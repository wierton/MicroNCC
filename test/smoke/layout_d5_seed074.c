#include <stdio.h>
enum { First = 3, Next, Count = Next + 0 };
struct T0 {
    long long m1;
    void * m2;
    int m3[First];
};
union T4 {
    struct T0 m5[Next];
    int m6;
    unsigned short m7;
    long long m8;
};
union T9 {
    void * m10[Next];
    union T4 m11;
};
struct T12 {
    int m13[Next];
    void * m14;
    long long m15;
};
union T16 {
    union T4 m17[Count];
    struct T12 m18;
};
union T19 {
    void * m20;
    union T4 m21;
    union T4 m22[Count];
};
int main(void) {
    printf("%u\n", (unsigned)sizeof(struct T0));
    printf("%u\n", (unsigned)sizeof(struct T0 [Next]));
    printf("%u\n", (unsigned)sizeof(union T4));
    printf("%u\n", (unsigned)sizeof(union T4 [Next]));
    printf("%u\n", (unsigned)sizeof(union T9));
    printf("%u\n", (unsigned)sizeof(union T9 [Next]));
    printf("%u\n", (unsigned)sizeof(struct T12));
    printf("%u\n", (unsigned)sizeof(struct T12 [Next]));
    printf("%u\n", (unsigned)sizeof(union T16));
    printf("%u\n", (unsigned)sizeof(union T16 [Next]));
    printf("%u\n", (unsigned)sizeof(union T19));
    printf("%u\n", (unsigned)sizeof(union T19 [Next]));
    return 0;
}
