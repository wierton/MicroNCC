#include <stdio.h>
enum { First = 2, Next, Count = Next + 3 };
struct T0 {
    int m1;
    void * m2[Next];
    long long m3[Next];
};
union T4 {
    struct T0 m5[Next];
    char m6;
};
struct T7 {
    union T4 m8[First];
    void * m9;
    void * m10[Next];
    void * m11;
};
union T12 {
    unsigned short m13[First];
    void * m14[First];
    union T4 m15;
};
struct T16 {
    union T4 m17;
    struct T0 m18;
    long long m19[Next];
};
union T20 {
    struct T7 m21[Count];
    struct T0 m22;
    union T12 m23;
    struct T7 m24[Count];
};
int main(void) {
    printf("%u\n", (unsigned)sizeof(struct T0));
    printf("%u\n", (unsigned)sizeof(struct T0 [Next]));
    printf("%u\n", (unsigned)sizeof(union T4));
    printf("%u\n", (unsigned)sizeof(union T4 [Next]));
    printf("%u\n", (unsigned)sizeof(struct T7));
    printf("%u\n", (unsigned)sizeof(struct T7 [Next]));
    printf("%u\n", (unsigned)sizeof(union T12));
    printf("%u\n", (unsigned)sizeof(union T12 [Next]));
    printf("%u\n", (unsigned)sizeof(struct T16));
    printf("%u\n", (unsigned)sizeof(struct T16 [Next]));
    printf("%u\n", (unsigned)sizeof(union T20));
    printf("%u\n", (unsigned)sizeof(union T20 [Next]));
    return 0;
}
