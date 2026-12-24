#include <stdio.h>
enum { First = 4, Next, Count = Next + 1 };
struct T0 {
    long long m1;
    void * m2[Next];
    char m3;
    long long m4[Count];
};
union T5 {
    char m6[Count];
    long long m7[First];
};
union T8 {
    void * m9[Count];
    struct T0 m10[First];
    unsigned short m11;
};
union T12 {
    struct T0 m13;
    union T5 m14[Count];
    int m15;
    unsigned short m16[Count];
};
struct T17 {
    struct T0 m18;
    struct T0 m19[Count];
    char m20[First];
    char m21[Count];
};
struct T22 {
    int m23;
    union T12 m24[Next];
    unsigned short m25[Count];
    int m26[First];
};
int main(void) {
    printf("%u\n", (unsigned)sizeof(struct T0));
    printf("%u\n", (unsigned)sizeof(struct T0 [Next]));
    printf("%u\n", (unsigned)sizeof(union T5));
    printf("%u\n", (unsigned)sizeof(union T5 [Next]));
    printf("%u\n", (unsigned)sizeof(union T8));
    printf("%u\n", (unsigned)sizeof(union T8 [Next]));
    printf("%u\n", (unsigned)sizeof(union T12));
    printf("%u\n", (unsigned)sizeof(union T12 [Next]));
    printf("%u\n", (unsigned)sizeof(struct T17));
    printf("%u\n", (unsigned)sizeof(struct T17 [Next]));
    printf("%u\n", (unsigned)sizeof(struct T22));
    printf("%u\n", (unsigned)sizeof(struct T22 [Next]));
    return 0;
}
