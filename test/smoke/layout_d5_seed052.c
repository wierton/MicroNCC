#include <stdio.h>
enum { First = 1, Next, Count = Next + 0 };
union T0 {
    unsigned short m1;
    unsigned short m2;
};
union T3 {
    void * m4[Next];
    void * m5;
};
union T6 {
    long long m7;
    long long m8[Count];
    unsigned short m9[Next];
};
struct T10 {
    union T0 m11;
    void * m12;
    union T0 m13[Count];
    int m14;
};
struct T15 {
    unsigned short m16[Next];
    int m17[Next];
    unsigned short m18;
};
struct T19 {
    unsigned short m20;
    long long m21;
    struct T10 m22;
    union T6 m23[Count];
};
int main(void) {
    printf("%u\n", (unsigned)sizeof(union T0));
    printf("%u\n", (unsigned)sizeof(union T0 [Next]));
    printf("%u\n", (unsigned)sizeof(union T3));
    printf("%u\n", (unsigned)sizeof(union T3 [Next]));
    printf("%u\n", (unsigned)sizeof(union T6));
    printf("%u\n", (unsigned)sizeof(union T6 [Next]));
    printf("%u\n", (unsigned)sizeof(struct T10));
    printf("%u\n", (unsigned)sizeof(struct T10 [Next]));
    printf("%u\n", (unsigned)sizeof(struct T15));
    printf("%u\n", (unsigned)sizeof(struct T15 [Next]));
    printf("%u\n", (unsigned)sizeof(struct T19));
    printf("%u\n", (unsigned)sizeof(struct T19 [Next]));
    return 0;
}
