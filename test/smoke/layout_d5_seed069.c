#include <stdio.h>
enum { First = 1, Next, Count = Next + 1 };
union T0 {
    int m1[Count];
    void * m2[Next];
};
union T3 {
    unsigned short m4[First];
    union T0 m5;
    union T0 m6[Next];
};
struct T7 {
    unsigned short m8;
    void * m9;
    unsigned short m10;
    void * m11[First];
};
struct T12 {
    void * m13[Count];
    union T3 m14[First];
    long long m15[First];
};
struct T16 {
    struct T7 m17[First];
    void * m18[Next];
    union T0 m19[First];
};
struct T20 {
    unsigned short m21;
    struct T16 m22;
    struct T16 m23[Count];
    struct T16 m24[First];
};
int main(void) {
    printf("%u\n", (unsigned)sizeof(union T0));
    printf("%u\n", (unsigned)sizeof(union T0 [Next]));
    printf("%u\n", (unsigned)sizeof(union T3));
    printf("%u\n", (unsigned)sizeof(union T3 [Next]));
    printf("%u\n", (unsigned)sizeof(struct T7));
    printf("%u\n", (unsigned)sizeof(struct T7 [Next]));
    printf("%u\n", (unsigned)sizeof(struct T12));
    printf("%u\n", (unsigned)sizeof(struct T12 [Next]));
    printf("%u\n", (unsigned)sizeof(struct T16));
    printf("%u\n", (unsigned)sizeof(struct T16 [Next]));
    printf("%u\n", (unsigned)sizeof(struct T20));
    printf("%u\n", (unsigned)sizeof(struct T20 [Next]));
    return 0;
}
