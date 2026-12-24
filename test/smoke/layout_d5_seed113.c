#include <stdio.h>
enum { First = 1, Next, Count = Next + 2 };
union T0 {
    void * m1[Count];
    long long m2;
};
union T3 {
    union T0 m4[Next];
    void * m5;
    long long m6;
    union T0 m7[Count];
};
union T8 {
    long long m9;
    int m10;
};
struct T11 {
    union T8 m12[Count];
    int m13;
};
union T14 {
    long long m15[Count];
    struct T11 m16;
    union T0 m17[First];
};
union T18 {
    int m19[Next];
    void * m20[Next];
    struct T11 m21;
    union T3 m22;
};
int main(void) {
    printf("%u\n", (unsigned)sizeof(union T0));
    printf("%u\n", (unsigned)sizeof(union T0 [Next]));
    printf("%u\n", (unsigned)sizeof(union T3));
    printf("%u\n", (unsigned)sizeof(union T3 [Next]));
    printf("%u\n", (unsigned)sizeof(union T8));
    printf("%u\n", (unsigned)sizeof(union T8 [Next]));
    printf("%u\n", (unsigned)sizeof(struct T11));
    printf("%u\n", (unsigned)sizeof(struct T11 [Next]));
    printf("%u\n", (unsigned)sizeof(union T14));
    printf("%u\n", (unsigned)sizeof(union T14 [Next]));
    printf("%u\n", (unsigned)sizeof(union T18));
    printf("%u\n", (unsigned)sizeof(union T18 [Next]));
    return 0;
}
