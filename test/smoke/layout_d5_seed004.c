#include <stdio.h>
enum { First = 4, Next, Count = Next + 0 };
struct T0 {
    void * m1[First];
    void * m2[Count];
    char m3;
    int m4[Count];
};
union T5 {
    char m6[First];
    void * m7[Count];
    long long m8;
    int m9[First];
};
struct T10 {
    long long m11[Count];
    struct T0 m12[Next];
    unsigned short m13;
    union T5 m14[First];
};
struct T15 {
    int m16;
    long long m17;
};
struct T18 {
    void * m19;
    struct T0 m20;
    char m21[Next];
    struct T0 m22[First];
};
union T23 {
    unsigned short m24[Next];
    long long m25[First];
    struct T15 m26;
    struct T0 m27[Next];
};
int main(void) {
    printf("%u\n", (unsigned)sizeof(struct T0));
    printf("%u\n", (unsigned)sizeof(struct T0 [Next]));
    printf("%u\n", (unsigned)sizeof(union T5));
    printf("%u\n", (unsigned)sizeof(union T5 [Next]));
    printf("%u\n", (unsigned)sizeof(struct T10));
    printf("%u\n", (unsigned)sizeof(struct T10 [Next]));
    printf("%u\n", (unsigned)sizeof(struct T15));
    printf("%u\n", (unsigned)sizeof(struct T15 [Next]));
    printf("%u\n", (unsigned)sizeof(struct T18));
    printf("%u\n", (unsigned)sizeof(struct T18 [Next]));
    printf("%u\n", (unsigned)sizeof(union T23));
    printf("%u\n", (unsigned)sizeof(union T23 [Next]));
    return 0;
}
