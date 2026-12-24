#include <stdio.h>
enum { First = 4, Next, Count = Next + 1 };
struct T0 {
    char m1[First];
    char m2;
    void * m3[First];
};
struct T4 {
    int m5[First];
    long long m6[First];
    struct T0 m7;
    unsigned short m8;
};
struct T9 {
    long long m10[Count];
    int m11[First];
    char m12;
    unsigned short m13[Count];
};
struct T14 {
    void * m15;
    void * m16[Next];
    int m17;
    long long m18;
};
union T19 {
    unsigned short m20[First];
    struct T0 m21[First];
    long long m22;
};
struct T23 {
    unsigned short m24;
    long long m25[First];
};
int main(void) {
    printf("%u\n", (unsigned)sizeof(struct T0));
    printf("%u\n", (unsigned)sizeof(struct T0 [Next]));
    printf("%u\n", (unsigned)sizeof(struct T4));
    printf("%u\n", (unsigned)sizeof(struct T4 [Next]));
    printf("%u\n", (unsigned)sizeof(struct T9));
    printf("%u\n", (unsigned)sizeof(struct T9 [Next]));
    printf("%u\n", (unsigned)sizeof(struct T14));
    printf("%u\n", (unsigned)sizeof(struct T14 [Next]));
    printf("%u\n", (unsigned)sizeof(union T19));
    printf("%u\n", (unsigned)sizeof(union T19 [Next]));
    printf("%u\n", (unsigned)sizeof(struct T23));
    printf("%u\n", (unsigned)sizeof(struct T23 [Next]));
    return 0;
}
