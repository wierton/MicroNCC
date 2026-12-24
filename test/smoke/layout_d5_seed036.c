#include <stdio.h>
enum { First = 2, Next, Count = Next + 2 };
struct T0 {
    char m1[Count];
    unsigned short m2[Next];
    void * m3;
};
struct T4 {
    char m5;
    int m6[Next];
};
struct T7 {
    int m8[Next];
    long long m9[Count];
    struct T0 m10;
};
struct T11 {
    struct T4 m12[Next];
    struct T0 m13[First];
};
union T14 {
    struct T4 m15;
    unsigned short m16[Count];
    struct T4 m17;
    struct T4 m18[Count];
};
struct T19 {
    union T14 m20;
    struct T0 m21;
    struct T0 m22[Next];
};
int main(void) {
    printf("%u\n", (unsigned)sizeof(struct T0));
    printf("%u\n", (unsigned)sizeof(struct T0 [Next]));
    printf("%u\n", (unsigned)sizeof(struct T4));
    printf("%u\n", (unsigned)sizeof(struct T4 [Next]));
    printf("%u\n", (unsigned)sizeof(struct T7));
    printf("%u\n", (unsigned)sizeof(struct T7 [Next]));
    printf("%u\n", (unsigned)sizeof(struct T11));
    printf("%u\n", (unsigned)sizeof(struct T11 [Next]));
    printf("%u\n", (unsigned)sizeof(union T14));
    printf("%u\n", (unsigned)sizeof(union T14 [Next]));
    printf("%u\n", (unsigned)sizeof(struct T19));
    printf("%u\n", (unsigned)sizeof(struct T19 [Next]));
    return 0;
}
