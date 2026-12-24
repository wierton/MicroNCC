#include <stdio.h>
enum { First = 1, Next, Count = Next + 3 };
union T0 {
    void * m1[Next];
    unsigned short m2[Next];
};
struct T3 {
    void * m4[Next];
    void * m5[Count];
    union T0 m6[Next];
    unsigned short m7[Next];
};
struct T8 {
    char m9[Count];
    int m10[Count];
    int m11[Count];
};
struct T12 {
    struct T8 m13[First];
    unsigned short m14;
};
union T15 {
    char m16;
    union T0 m17;
};
struct T18 {
    int m19;
    struct T8 m20;
    long long m21;
    struct T8 m22;
};
int main(void) {
    printf("%u\n", (unsigned)sizeof(union T0));
    printf("%u\n", (unsigned)sizeof(union T0 [Next]));
    printf("%u\n", (unsigned)sizeof(struct T3));
    printf("%u\n", (unsigned)sizeof(struct T3 [Next]));
    printf("%u\n", (unsigned)sizeof(struct T8));
    printf("%u\n", (unsigned)sizeof(struct T8 [Next]));
    printf("%u\n", (unsigned)sizeof(struct T12));
    printf("%u\n", (unsigned)sizeof(struct T12 [Next]));
    printf("%u\n", (unsigned)sizeof(union T15));
    printf("%u\n", (unsigned)sizeof(union T15 [Next]));
    printf("%u\n", (unsigned)sizeof(struct T18));
    printf("%u\n", (unsigned)sizeof(struct T18 [Next]));
    return 0;
}
