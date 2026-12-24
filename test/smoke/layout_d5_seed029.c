#include <stdio.h>
enum { First = 2, Next, Count = Next + 1 };
union T0 {
    unsigned short m1[First];
    void * m2[Count];
    int m3[Count];
    void * m4[First];
};
struct T5 {
    long long m6[Count];
    void * m7[Next];
};
struct T8 {
    struct T5 m9[First];
    int m10[First];
};
struct T11 {
    struct T8 m12[Next];
    char m13[Count];
};
union T14 {
    unsigned short m15[Next];
    char m16[Count];
    union T0 m17;
};
struct T18 {
    int m19;
    long long m20[First];
    struct T11 m21[Next];
};
int main(void) {
    printf("%u\n", (unsigned)sizeof(union T0));
    printf("%u\n", (unsigned)sizeof(union T0 [Next]));
    printf("%u\n", (unsigned)sizeof(struct T5));
    printf("%u\n", (unsigned)sizeof(struct T5 [Next]));
    printf("%u\n", (unsigned)sizeof(struct T8));
    printf("%u\n", (unsigned)sizeof(struct T8 [Next]));
    printf("%u\n", (unsigned)sizeof(struct T11));
    printf("%u\n", (unsigned)sizeof(struct T11 [Next]));
    printf("%u\n", (unsigned)sizeof(union T14));
    printf("%u\n", (unsigned)sizeof(union T14 [Next]));
    printf("%u\n", (unsigned)sizeof(struct T18));
    printf("%u\n", (unsigned)sizeof(struct T18 [Next]));
    return 0;
}
