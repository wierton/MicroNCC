#include <stdio.h>
enum { First = 4, Next, Count = Next + 3 };
union T0 {
    unsigned short m1[Next];
    void * m2[Next];
    long long m3[First];
};
struct T4 {
    char m5;
    void * m6;
};
union T7 {
    union T0 m8;
    union T0 m9[Next];
    union T0 m10;
    unsigned short m11;
};
struct T12 {
    int m13[First];
    union T0 m14;
    union T0 m15;
};
union T16 {
    void * m17[First];
    union T7 m18;
};
struct T19 {
    union T7 m20[Count];
    unsigned short m21;
    struct T4 m22[First];
    long long m23[Next];
};
int main(void) {
    printf("%u\n", (unsigned)sizeof(union T0));
    printf("%u\n", (unsigned)sizeof(union T0 [Next]));
    printf("%u\n", (unsigned)sizeof(struct T4));
    printf("%u\n", (unsigned)sizeof(struct T4 [Next]));
    printf("%u\n", (unsigned)sizeof(union T7));
    printf("%u\n", (unsigned)sizeof(union T7 [Next]));
    printf("%u\n", (unsigned)sizeof(struct T12));
    printf("%u\n", (unsigned)sizeof(struct T12 [Next]));
    printf("%u\n", (unsigned)sizeof(union T16));
    printf("%u\n", (unsigned)sizeof(union T16 [Next]));
    printf("%u\n", (unsigned)sizeof(struct T19));
    printf("%u\n", (unsigned)sizeof(struct T19 [Next]));
    return 0;
}
