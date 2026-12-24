#include <stdio.h>
enum { First = 3, Next, Count = Next + 1 };
union T0 {
    unsigned short m1;
    char m2;
    unsigned short m3;
};
union T4 {
    unsigned short m5[First];
    char m6;
};
struct T7 {
    union T0 m8[Next];
    union T4 m9;
    char m10[Next];
    union T4 m11[Next];
};
union T12 {
    struct T7 m13;
    long long m14[Next];
};
union T15 {
    unsigned short m16;
    union T12 m17[Next];
};
union T18 {
    void * m19[First];
    union T12 m20[Next];
    union T0 m21;
    int m22[Next];
};
int main(void) {
    printf("%u\n", (unsigned)sizeof(union T0));
    printf("%u\n", (unsigned)sizeof(union T0 [Next]));
    printf("%u\n", (unsigned)sizeof(union T4));
    printf("%u\n", (unsigned)sizeof(union T4 [Next]));
    printf("%u\n", (unsigned)sizeof(struct T7));
    printf("%u\n", (unsigned)sizeof(struct T7 [Next]));
    printf("%u\n", (unsigned)sizeof(union T12));
    printf("%u\n", (unsigned)sizeof(union T12 [Next]));
    printf("%u\n", (unsigned)sizeof(union T15));
    printf("%u\n", (unsigned)sizeof(union T15 [Next]));
    printf("%u\n", (unsigned)sizeof(union T18));
    printf("%u\n", (unsigned)sizeof(union T18 [Next]));
    return 0;
}
