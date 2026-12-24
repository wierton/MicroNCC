#include <stdio.h>
enum { First = 3, Next, Count = Next + 2 };
union T0 {
    long long m1[Count];
    void * m2[Next];
    void * m3[First];
};
struct T4 {
    int m5;
    union T0 m6[Next];
    unsigned short m7[First];
    union T0 m8[First];
};
struct T9 {
    int m10[First];
    struct T4 m11[Next];
};
struct T12 {
    int m13[Count];
    long long m14[Next];
    struct T9 m15;
};
struct T16 {
    union T0 m17;
    struct T9 m18;
    void * m19;
};
union T20 {
    char m21;
    union T0 m22;
    struct T16 m23;
    unsigned short m24;
};
int main(void) {
    printf("%u\n", (unsigned)sizeof(union T0));
    printf("%u\n", (unsigned)sizeof(union T0 [Next]));
    printf("%u\n", (unsigned)sizeof(struct T4));
    printf("%u\n", (unsigned)sizeof(struct T4 [Next]));
    printf("%u\n", (unsigned)sizeof(struct T9));
    printf("%u\n", (unsigned)sizeof(struct T9 [Next]));
    printf("%u\n", (unsigned)sizeof(struct T12));
    printf("%u\n", (unsigned)sizeof(struct T12 [Next]));
    printf("%u\n", (unsigned)sizeof(struct T16));
    printf("%u\n", (unsigned)sizeof(struct T16 [Next]));
    printf("%u\n", (unsigned)sizeof(union T20));
    printf("%u\n", (unsigned)sizeof(union T20 [Next]));
    return 0;
}
