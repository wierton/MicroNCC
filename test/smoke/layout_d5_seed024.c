#include <stdio.h>
enum { First = 4, Next, Count = Next + 2 };
struct T0 {
    long long m1[First];
    char m2[Count];
};
union T3 {
    void * m4;
    void * m5[First];
};
struct T6 {
    unsigned short m7[First];
    struct T0 m8[Count];
    union T3 m9[Count];
};
union T10 {
    void * m11[Count];
    unsigned short m12[Next];
    char m13;
    unsigned short m14[Count];
};
struct T15 {
    int m16[First];
    char m17;
    char m18[Next];
    void * m19[Next];
};
struct T20 {
    unsigned short m21;
    union T3 m22;
    void * m23[Next];
    struct T0 m24;
};
int main(void) {
    printf("%u\n", (unsigned)sizeof(struct T0));
    printf("%u\n", (unsigned)sizeof(struct T0 [Next]));
    printf("%u\n", (unsigned)sizeof(union T3));
    printf("%u\n", (unsigned)sizeof(union T3 [Next]));
    printf("%u\n", (unsigned)sizeof(struct T6));
    printf("%u\n", (unsigned)sizeof(struct T6 [Next]));
    printf("%u\n", (unsigned)sizeof(union T10));
    printf("%u\n", (unsigned)sizeof(union T10 [Next]));
    printf("%u\n", (unsigned)sizeof(struct T15));
    printf("%u\n", (unsigned)sizeof(struct T15 [Next]));
    printf("%u\n", (unsigned)sizeof(struct T20));
    printf("%u\n", (unsigned)sizeof(struct T20 [Next]));
    return 0;
}
