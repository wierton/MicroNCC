#include <stdio.h>
enum { First = 4, Next, Count = Next + 0 };
union T0 {
    char m1[Next];
    long long m2;
    long long m3[Count];
};
struct T4 {
    long long m5;
    long long m6[Count];
};
struct T7 {
    char m8[Next];
    struct T4 m9[First];
    int m10[Next];
    struct T4 m11;
};
struct T12 {
    char m13[First];
    union T0 m14[Count];
};
union T15 {
    struct T4 m16[Next];
    struct T4 m17;
    union T0 m18[Count];
};
struct T19 {
    struct T7 m20;
    void * m21;
};
int main(void) {
    printf("%u\n", (unsigned)sizeof(union T0));
    printf("%u\n", (unsigned)sizeof(union T0 [Next]));
    printf("%u\n", (unsigned)sizeof(struct T4));
    printf("%u\n", (unsigned)sizeof(struct T4 [Next]));
    printf("%u\n", (unsigned)sizeof(struct T7));
    printf("%u\n", (unsigned)sizeof(struct T7 [Next]));
    printf("%u\n", (unsigned)sizeof(struct T12));
    printf("%u\n", (unsigned)sizeof(struct T12 [Next]));
    printf("%u\n", (unsigned)sizeof(union T15));
    printf("%u\n", (unsigned)sizeof(union T15 [Next]));
    printf("%u\n", (unsigned)sizeof(struct T19));
    printf("%u\n", (unsigned)sizeof(struct T19 [Next]));
    return 0;
}
