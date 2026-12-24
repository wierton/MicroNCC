#include <stdio.h>
enum { First = 3, Next, Count = Next + 3 };
struct T0 {
    char m1;
    unsigned short m2[Count];
    char m3[First];
};
struct T4 {
    struct T0 m5;
    struct T0 m6[Next];
    void * m7;
    unsigned short m8[First];
};
union T9 {
    struct T0 m10;
    int m11[First];
    long long m12[First];
    struct T0 m13[Next];
};
union T14 {
    long long m15[Next];
    long long m16;
    int m17[First];
    union T9 m18;
};
struct T19 {
    long long m20[Count];
    int m21[Count];
};
struct T22 {
    union T14 m23[First];
    union T9 m24;
    char m25[Next];
    int m26;
};
int main(void) {
    printf("%u\n", (unsigned)sizeof(struct T0));
    printf("%u\n", (unsigned)sizeof(struct T0 [Next]));
    printf("%u\n", (unsigned)sizeof(struct T4));
    printf("%u\n", (unsigned)sizeof(struct T4 [Next]));
    printf("%u\n", (unsigned)sizeof(union T9));
    printf("%u\n", (unsigned)sizeof(union T9 [Next]));
    printf("%u\n", (unsigned)sizeof(union T14));
    printf("%u\n", (unsigned)sizeof(union T14 [Next]));
    printf("%u\n", (unsigned)sizeof(struct T19));
    printf("%u\n", (unsigned)sizeof(struct T19 [Next]));
    printf("%u\n", (unsigned)sizeof(struct T22));
    printf("%u\n", (unsigned)sizeof(struct T22 [Next]));
    return 0;
}
