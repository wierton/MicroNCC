#include <stdio.h>
enum { First = 4, Next, Count = Next + 3 };
union T0 {
    void * m1;
    long long m2[First];
    unsigned short m3[First];
    long long m4[First];
};
union T5 {
    void * m6[Count];
    int m7;
};
union T8 {
    void * m9;
    int m10[First];
    void * m11[First];
};
union T12 {
    union T0 m13[Next];
    union T5 m14[Next];
    union T5 m15[First];
    unsigned short m16[First];
};
union T17 {
    void * m18;
    char m19[Count];
};
struct T20 {
    union T0 m21;
    int m22;
    char m23[Count];
    union T8 m24[Next];
};
int main(void) {
    printf("%u\n", (unsigned)sizeof(union T0));
    printf("%u\n", (unsigned)sizeof(union T0 [Next]));
    printf("%u\n", (unsigned)sizeof(union T5));
    printf("%u\n", (unsigned)sizeof(union T5 [Next]));
    printf("%u\n", (unsigned)sizeof(union T8));
    printf("%u\n", (unsigned)sizeof(union T8 [Next]));
    printf("%u\n", (unsigned)sizeof(union T12));
    printf("%u\n", (unsigned)sizeof(union T12 [Next]));
    printf("%u\n", (unsigned)sizeof(union T17));
    printf("%u\n", (unsigned)sizeof(union T17 [Next]));
    printf("%u\n", (unsigned)sizeof(struct T20));
    printf("%u\n", (unsigned)sizeof(struct T20 [Next]));
    return 0;
}
