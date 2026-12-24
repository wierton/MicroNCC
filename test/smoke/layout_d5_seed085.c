#include <stdio.h>
enum { First = 1, Next, Count = Next + 2 };
union T0 {
    char m1[Count];
    void * m2[Count];
    char m3[Next];
    long long m4[First];
};
struct T5 {
    char m6;
    void * m7[First];
};
union T8 {
    struct T5 m9;
    struct T5 m10[Count];
    unsigned short m11[First];
};
struct T12 {
    void * m13[First];
    int m14[First];
    unsigned short m15;
    union T0 m16;
};
struct T17 {
    unsigned short m18;
    struct T12 m19[First];
    struct T12 m20[First];
    long long m21[First];
};
struct T22 {
    struct T5 m23;
    struct T12 m24[Next];
    int m25[Next];
    struct T12 m26[First];
};
int main(void) {
    printf("%u\n", (unsigned)sizeof(union T0));
    printf("%u\n", (unsigned)sizeof(union T0 [Next]));
    printf("%u\n", (unsigned)sizeof(struct T5));
    printf("%u\n", (unsigned)sizeof(struct T5 [Next]));
    printf("%u\n", (unsigned)sizeof(union T8));
    printf("%u\n", (unsigned)sizeof(union T8 [Next]));
    printf("%u\n", (unsigned)sizeof(struct T12));
    printf("%u\n", (unsigned)sizeof(struct T12 [Next]));
    printf("%u\n", (unsigned)sizeof(struct T17));
    printf("%u\n", (unsigned)sizeof(struct T17 [Next]));
    printf("%u\n", (unsigned)sizeof(struct T22));
    printf("%u\n", (unsigned)sizeof(struct T22 [Next]));
    return 0;
}
