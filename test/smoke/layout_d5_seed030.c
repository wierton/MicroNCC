#include <stdio.h>
enum { First = 4, Next, Count = Next + 0 };
struct T0 {
    char m1[First];
    void * m2;
    unsigned short m3;
};
union T4 {
    long long m5[Count];
    int m6[First];
    unsigned short m7[First];
    unsigned short m8[Count];
};
struct T9 {
    void * m10[Next];
    char m11[First];
};
struct T12 {
    union T4 m13;
    long long m14;
    long long m15[Next];
};
struct T16 {
    struct T9 m17[Next];
    char m18[First];
    char m19[Count];
};
union T20 {
    union T4 m21[Next];
    void * m22;
    void * m23[Count];
    struct T0 m24[First];
};
int main(void) {
    printf("%u\n", (unsigned)sizeof(struct T0));
    printf("%u\n", (unsigned)sizeof(struct T0 [Next]));
    printf("%u\n", (unsigned)sizeof(union T4));
    printf("%u\n", (unsigned)sizeof(union T4 [Next]));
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
