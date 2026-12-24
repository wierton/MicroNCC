#include <stdio.h>
enum { First = 2, Next, Count = Next + 0 };
struct T0 {
    unsigned short m1;
    int m2[Count];
    int m3;
};
union T4 {
    struct T0 m5[Count];
    long long m6[First];
    long long m7[Count];
};
struct T8 {
    void * m9;
    union T4 m10[Next];
    long long m11;
    union T4 m12;
};
union T13 {
    long long m14[First];
    struct T8 m15;
};
struct T16 {
    void * m17;
    struct T8 m18[Count];
};
struct T19 {
    unsigned short m20;
    long long m21[First];
    int m22;
    unsigned short m23[First];
};
int main(void) {
    printf("%u\n", (unsigned)sizeof(struct T0));
    printf("%u\n", (unsigned)sizeof(struct T0 [Next]));
    printf("%u\n", (unsigned)sizeof(union T4));
    printf("%u\n", (unsigned)sizeof(union T4 [Next]));
    printf("%u\n", (unsigned)sizeof(struct T8));
    printf("%u\n", (unsigned)sizeof(struct T8 [Next]));
    printf("%u\n", (unsigned)sizeof(union T13));
    printf("%u\n", (unsigned)sizeof(union T13 [Next]));
    printf("%u\n", (unsigned)sizeof(struct T16));
    printf("%u\n", (unsigned)sizeof(struct T16 [Next]));
    printf("%u\n", (unsigned)sizeof(struct T19));
    printf("%u\n", (unsigned)sizeof(struct T19 [Next]));
    return 0;
}
