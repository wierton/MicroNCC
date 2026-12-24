#include <stdio.h>
enum { First = 4, Next, Count = Next + 2 };
union T0 {
    long long m1[Next];
    char m2;
    void * m3[Count];
};
struct T4 {
    long long m5[Next];
    unsigned short m6;
    void * m7[First];
    union T0 m8[Count];
};
union T9 {
    int m10[Next];
    int m11;
    long long m12[Count];
    void * m13;
};
struct T14 {
    int m15[Count];
    long long m16;
    union T9 m17;
};
union T18 {
    union T9 m19[Count];
    struct T14 m20;
};
struct T21 {
    struct T4 m22[First];
    long long m23[Count];
};
int main(void) {
    printf("%u\n", (unsigned)sizeof(union T0));
    printf("%u\n", (unsigned)sizeof(union T0 [Next]));
    printf("%u\n", (unsigned)sizeof(struct T4));
    printf("%u\n", (unsigned)sizeof(struct T4 [Next]));
    printf("%u\n", (unsigned)sizeof(union T9));
    printf("%u\n", (unsigned)sizeof(union T9 [Next]));
    printf("%u\n", (unsigned)sizeof(struct T14));
    printf("%u\n", (unsigned)sizeof(struct T14 [Next]));
    printf("%u\n", (unsigned)sizeof(union T18));
    printf("%u\n", (unsigned)sizeof(union T18 [Next]));
    printf("%u\n", (unsigned)sizeof(struct T21));
    printf("%u\n", (unsigned)sizeof(struct T21 [Next]));
    return 0;
}
