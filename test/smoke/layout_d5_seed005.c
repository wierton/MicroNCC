#include <stdio.h>
enum { First = 3, Next, Count = Next + 0 };
struct T0 {
    void * m1[First];
    unsigned short m2[Count];
    char m3[Count];
};
struct T4 {
    unsigned short m5[First];
    struct T0 m6[Next];
    unsigned short m7[Count];
    struct T0 m8[First];
};
struct T9 {
    int m10;
    struct T0 m11[Next];
    void * m12[Count];
};
struct T13 {
    long long m14[Next];
    int m15[First];
    struct T4 m16;
    int m17;
};
union T18 {
    struct T0 m19[Next];
    unsigned short m20[Next];
    long long m21;
    struct T9 m22[First];
};
union T23 {
    int m24[Count];
    struct T0 m25;
    unsigned short m26[Count];
};
int main(void) {
    printf("%u\n", (unsigned)sizeof(struct T0));
    printf("%u\n", (unsigned)sizeof(struct T0 [Next]));
    printf("%u\n", (unsigned)sizeof(struct T4));
    printf("%u\n", (unsigned)sizeof(struct T4 [Next]));
    printf("%u\n", (unsigned)sizeof(struct T9));
    printf("%u\n", (unsigned)sizeof(struct T9 [Next]));
    printf("%u\n", (unsigned)sizeof(struct T13));
    printf("%u\n", (unsigned)sizeof(struct T13 [Next]));
    printf("%u\n", (unsigned)sizeof(union T18));
    printf("%u\n", (unsigned)sizeof(union T18 [Next]));
    printf("%u\n", (unsigned)sizeof(union T23));
    printf("%u\n", (unsigned)sizeof(union T23 [Next]));
    return 0;
}
