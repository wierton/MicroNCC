#include <stdio.h>
enum { First = 1, Next, Count = Next + 3 };
union T0 {
    void * m1[Next];
    unsigned short m2;
};
struct T3 {
    char m4[First];
    int m5[First];
};
struct T6 {
    struct T3 m7[First];
    void * m8[Count];
    union T0 m9[Next];
};
struct T10 {
    void * m11;
    union T0 m12[Next];
    struct T6 m13;
};
union T14 {
    char m15[First];
    long long m16[Count];
    struct T10 m17[Next];
};
struct T18 {
    void * m19;
    char m20;
};
int main(void) {
    printf("%u\n", (unsigned)sizeof(union T0));
    printf("%u\n", (unsigned)sizeof(union T0 [Next]));
    printf("%u\n", (unsigned)sizeof(struct T3));
    printf("%u\n", (unsigned)sizeof(struct T3 [Next]));
    printf("%u\n", (unsigned)sizeof(struct T6));
    printf("%u\n", (unsigned)sizeof(struct T6 [Next]));
    printf("%u\n", (unsigned)sizeof(struct T10));
    printf("%u\n", (unsigned)sizeof(struct T10 [Next]));
    printf("%u\n", (unsigned)sizeof(union T14));
    printf("%u\n", (unsigned)sizeof(union T14 [Next]));
    printf("%u\n", (unsigned)sizeof(struct T18));
    printf("%u\n", (unsigned)sizeof(struct T18 [Next]));
    return 0;
}
