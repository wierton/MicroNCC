#include <stdio.h>
enum { First = 2, Next, Count = Next + 2 };
struct T0 {
    void * m1;
    int m2;
};
struct T3 {
    int m4[First];
    long long m5[Next];
    long long m6;
    char m7;
};
union T8 {
    long long m9[Count];
    struct T3 m10[Next];
    unsigned short m11;
};
union T12 {
    struct T0 m13[First];
    union T8 m14;
    void * m15[First];
    char m16;
};
union T17 {
    struct T0 m18[Next];
    int m19[Next];
    struct T3 m20[Next];
};
union T21 {
    struct T3 m22[Count];
    struct T0 m23[Next];
    char m24[Next];
};
int main(void) {
    printf("%u\n", (unsigned)sizeof(struct T0));
    printf("%u\n", (unsigned)sizeof(struct T0 [Next]));
    printf("%u\n", (unsigned)sizeof(struct T3));
    printf("%u\n", (unsigned)sizeof(struct T3 [Next]));
    printf("%u\n", (unsigned)sizeof(union T8));
    printf("%u\n", (unsigned)sizeof(union T8 [Next]));
    printf("%u\n", (unsigned)sizeof(union T12));
    printf("%u\n", (unsigned)sizeof(union T12 [Next]));
    printf("%u\n", (unsigned)sizeof(union T17));
    printf("%u\n", (unsigned)sizeof(union T17 [Next]));
    printf("%u\n", (unsigned)sizeof(union T21));
    printf("%u\n", (unsigned)sizeof(union T21 [Next]));
    return 0;
}
