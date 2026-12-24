#include <stdio.h>
enum { First = 1, Next, Count = Next + 3 };
struct T0 {
    unsigned short m1[First];
    char m2;
    long long m3[Next];
};
struct T4 {
    int m5[Count];
    unsigned short m6;
};
struct T7 {
    long long m8;
    struct T0 m9[Count];
};
struct T10 {
    struct T0 m11;
    struct T0 m12;
    long long m13[Count];
    struct T7 m14[Count];
};
struct T15 {
    struct T10 m16[First];
    struct T0 m17;
    struct T7 m18;
    struct T10 m19[First];
};
struct T20 {
    long long m21[Next];
    struct T0 m22[Next];
};
int main(void) {
    printf("%u\n", (unsigned)sizeof(struct T0));
    printf("%u\n", (unsigned)sizeof(struct T0 [Next]));
    printf("%u\n", (unsigned)sizeof(struct T4));
    printf("%u\n", (unsigned)sizeof(struct T4 [Next]));
    printf("%u\n", (unsigned)sizeof(struct T7));
    printf("%u\n", (unsigned)sizeof(struct T7 [Next]));
    printf("%u\n", (unsigned)sizeof(struct T10));
    printf("%u\n", (unsigned)sizeof(struct T10 [Next]));
    printf("%u\n", (unsigned)sizeof(struct T15));
    printf("%u\n", (unsigned)sizeof(struct T15 [Next]));
    printf("%u\n", (unsigned)sizeof(struct T20));
    printf("%u\n", (unsigned)sizeof(struct T20 [Next]));
    return 0;
}
