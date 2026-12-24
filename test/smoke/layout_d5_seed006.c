#include <stdio.h>
enum { First = 1, Next, Count = Next + 3 };
union T0 {
    void * m1;
    int m2[First];
    long long m3;
};
struct T4 {
    int m5[Count];
    unsigned short m6;
    union T0 m7;
    void * m8[First];
};
struct T9 {
    unsigned short m10[Next];
    union T0 m11;
    void * m12;
};
union T13 {
    union T0 m14[Count];
    union T0 m15[Count];
    int m16[Next];
    struct T9 m17[First];
};
union T18 {
    long long m19[Next];
    union T0 m20;
};
union T21 {
    struct T9 m22[First];
    unsigned short m23[First];
};
int main(void) {
    printf("%u\n", (unsigned)sizeof(union T0));
    printf("%u\n", (unsigned)sizeof(union T0 [Next]));
    printf("%u\n", (unsigned)sizeof(struct T4));
    printf("%u\n", (unsigned)sizeof(struct T4 [Next]));
    printf("%u\n", (unsigned)sizeof(struct T9));
    printf("%u\n", (unsigned)sizeof(struct T9 [Next]));
    printf("%u\n", (unsigned)sizeof(union T13));
    printf("%u\n", (unsigned)sizeof(union T13 [Next]));
    printf("%u\n", (unsigned)sizeof(union T18));
    printf("%u\n", (unsigned)sizeof(union T18 [Next]));
    printf("%u\n", (unsigned)sizeof(union T21));
    printf("%u\n", (unsigned)sizeof(union T21 [Next]));
    return 0;
}
