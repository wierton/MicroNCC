#include <stdio.h>
enum { First = 3, Next, Count = Next + 2 };
struct T0 {
    void * m1;
    void * m2[First];
    long long m3[Next];
    char m4[First];
};
union T5 {
    char m6[Next];
    int m7;
    int m8[Next];
};
union T9 {
    union T5 m10;
    unsigned short m11[First];
    int m12[Next];
    unsigned short m13[First];
};
struct T14 {
    union T9 m15[Count];
    int m16;
};
union T17 {
    void * m18[First];
    void * m19[First];
};
union T20 {
    struct T0 m21;
    struct T0 m22;
    long long m23[First];
};
int main(void) {
    printf("%u\n", (unsigned)sizeof(struct T0));
    printf("%u\n", (unsigned)sizeof(struct T0 [Next]));
    printf("%u\n", (unsigned)sizeof(union T5));
    printf("%u\n", (unsigned)sizeof(union T5 [Next]));
    printf("%u\n", (unsigned)sizeof(union T9));
    printf("%u\n", (unsigned)sizeof(union T9 [Next]));
    printf("%u\n", (unsigned)sizeof(struct T14));
    printf("%u\n", (unsigned)sizeof(struct T14 [Next]));
    printf("%u\n", (unsigned)sizeof(union T17));
    printf("%u\n", (unsigned)sizeof(union T17 [Next]));
    printf("%u\n", (unsigned)sizeof(union T20));
    printf("%u\n", (unsigned)sizeof(union T20 [Next]));
    return 0;
}
