#include <stdio.h>
enum { First = 2, Next, Count = Next + 0 };
struct T0 {
    int m1[First];
    int m2[First];
};
union T3 {
    void * m4[First];
    struct T0 m5;
};
struct T6 {
    unsigned short m7;
    union T3 m8[Next];
    int m9[Next];
};
struct T10 {
    long long m11[Next];
    char m12[Next];
    long long m13[Count];
    union T3 m14;
};
union T15 {
    unsigned short m16;
    unsigned short m17[First];
    long long m18;
};
struct T19 {
    unsigned short m20[Next];
    struct T0 m21;
    void * m22;
    long long m23;
};
int main(void) {
    printf("%u\n", (unsigned)sizeof(struct T0));
    printf("%u\n", (unsigned)sizeof(struct T0 [Next]));
    printf("%u\n", (unsigned)sizeof(union T3));
    printf("%u\n", (unsigned)sizeof(union T3 [Next]));
    printf("%u\n", (unsigned)sizeof(struct T6));
    printf("%u\n", (unsigned)sizeof(struct T6 [Next]));
    printf("%u\n", (unsigned)sizeof(struct T10));
    printf("%u\n", (unsigned)sizeof(struct T10 [Next]));
    printf("%u\n", (unsigned)sizeof(union T15));
    printf("%u\n", (unsigned)sizeof(union T15 [Next]));
    printf("%u\n", (unsigned)sizeof(struct T19));
    printf("%u\n", (unsigned)sizeof(struct T19 [Next]));
    return 0;
}
