#include <stdio.h>
enum { First = 4, Next, Count = Next + 1 };
union T0 {
    int m1[Count];
    long long m2[Count];
};
struct T3 {
    unsigned short m4[Next];
    char m5[Count];
};
struct T6 {
    long long m7;
    int m8[Count];
    unsigned short m9[First];
};
union T10 {
    char m11;
    unsigned short m12[Count];
    int m13;
    char m14;
};
union T15 {
    union T0 m16;
    int m17[Count];
};
union T18 {
    struct T6 m19[Count];
    char m20[Count];
    struct T6 m21;
    char m22;
};
int main(void) {
    printf("%u\n", (unsigned)sizeof(union T0));
    printf("%u\n", (unsigned)sizeof(union T0 [Next]));
    printf("%u\n", (unsigned)sizeof(struct T3));
    printf("%u\n", (unsigned)sizeof(struct T3 [Next]));
    printf("%u\n", (unsigned)sizeof(struct T6));
    printf("%u\n", (unsigned)sizeof(struct T6 [Next]));
    printf("%u\n", (unsigned)sizeof(union T10));
    printf("%u\n", (unsigned)sizeof(union T10 [Next]));
    printf("%u\n", (unsigned)sizeof(union T15));
    printf("%u\n", (unsigned)sizeof(union T15 [Next]));
    printf("%u\n", (unsigned)sizeof(union T18));
    printf("%u\n", (unsigned)sizeof(union T18 [Next]));
    return 0;
}
