#include <stdio.h>
enum { First = 4, Next, Count = Next + 2 };
struct T0 {
    unsigned short m1;
    long long m2;
    unsigned short m3[First];
    int m4[First];
};
union T5 {
    long long m6;
    void * m7;
    struct T0 m8[Count];
};
struct T9 {
    void * m10[First];
    int m11[Next];
    long long m12[First];
    long long m13;
};
struct T14 {
    char m15;
    long long m16[First];
    union T5 m17[First];
};
union T18 {
    struct T9 m19;
    struct T0 m20;
};
union T21 {
    void * m22[Next];
    union T18 m23[Count];
};
int main(void) {
    printf("%u\n", (unsigned)sizeof(struct T0));
    printf("%u\n", (unsigned)sizeof(struct T0 [Next]));
    printf("%u\n", (unsigned)sizeof(union T5));
    printf("%u\n", (unsigned)sizeof(union T5 [Next]));
    printf("%u\n", (unsigned)sizeof(struct T9));
    printf("%u\n", (unsigned)sizeof(struct T9 [Next]));
    printf("%u\n", (unsigned)sizeof(struct T14));
    printf("%u\n", (unsigned)sizeof(struct T14 [Next]));
    printf("%u\n", (unsigned)sizeof(union T18));
    printf("%u\n", (unsigned)sizeof(union T18 [Next]));
    printf("%u\n", (unsigned)sizeof(union T21));
    printf("%u\n", (unsigned)sizeof(union T21 [Next]));
    return 0;
}
