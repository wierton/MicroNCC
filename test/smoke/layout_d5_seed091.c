#include <stdio.h>
enum { First = 4, Next, Count = Next + 1 };
struct T0 {
    void * m1[Count];
    char m2[Count];
};
struct T3 {
    char m4[First];
    char m5[Next];
    int m6[Count];
};
union T7 {
    int m8;
    long long m9[First];
};
union T10 {
    void * m11[Count];
    char m12[Next];
    long long m13[Next];
    int m14[First];
};
struct T15 {
    union T10 m16[Next];
    unsigned short m17;
    int m18[Next];
    int m19;
};
union T20 {
    struct T0 m21;
    char m22[Next];
    struct T15 m23[Count];
};
int main(void) {
    printf("%u\n", (unsigned)sizeof(struct T0));
    printf("%u\n", (unsigned)sizeof(struct T0 [Next]));
    printf("%u\n", (unsigned)sizeof(struct T3));
    printf("%u\n", (unsigned)sizeof(struct T3 [Next]));
    printf("%u\n", (unsigned)sizeof(union T7));
    printf("%u\n", (unsigned)sizeof(union T7 [Next]));
    printf("%u\n", (unsigned)sizeof(union T10));
    printf("%u\n", (unsigned)sizeof(union T10 [Next]));
    printf("%u\n", (unsigned)sizeof(struct T15));
    printf("%u\n", (unsigned)sizeof(struct T15 [Next]));
    printf("%u\n", (unsigned)sizeof(union T20));
    printf("%u\n", (unsigned)sizeof(union T20 [Next]));
    return 0;
}
