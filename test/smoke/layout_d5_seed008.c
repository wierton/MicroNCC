#include <stdio.h>
enum { First = 2, Next, Count = Next + 2 };
struct T0 {
    char m1;
    long long m2[Count];
    unsigned short m3[Count];
};
struct T4 {
    unsigned short m5;
    char m6[First];
    unsigned short m7;
    char m8[First];
};
union T9 {
    char m10;
    void * m11[Next];
};
union T12 {
    union T9 m13[Count];
    int m14;
    long long m15[First];
};
union T16 {
    long long m17;
    struct T0 m18;
    int m19[Count];
    long long m20;
};
struct T21 {
    union T9 m22[Count];
    int m23[Next];
    union T9 m24[Count];
    union T12 m25[Next];
};
int main(void) {
    printf("%u\n", (unsigned)sizeof(struct T0));
    printf("%u\n", (unsigned)sizeof(struct T0 [Next]));
    printf("%u\n", (unsigned)sizeof(struct T4));
    printf("%u\n", (unsigned)sizeof(struct T4 [Next]));
    printf("%u\n", (unsigned)sizeof(union T9));
    printf("%u\n", (unsigned)sizeof(union T9 [Next]));
    printf("%u\n", (unsigned)sizeof(union T12));
    printf("%u\n", (unsigned)sizeof(union T12 [Next]));
    printf("%u\n", (unsigned)sizeof(union T16));
    printf("%u\n", (unsigned)sizeof(union T16 [Next]));
    printf("%u\n", (unsigned)sizeof(struct T21));
    printf("%u\n", (unsigned)sizeof(struct T21 [Next]));
    return 0;
}
