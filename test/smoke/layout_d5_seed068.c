#include <stdio.h>
enum { First = 2, Next, Count = Next + 1 };
struct T0 {
    void * m1[Next];
    unsigned short m2;
    long long m3;
};
union T4 {
    long long m5[Next];
    void * m6;
};
struct T7 {
    long long m8[First];
    unsigned short m9[Count];
};
union T10 {
    long long m11;
    union T4 m12[Count];
};
struct T13 {
    struct T0 m14;
    int m15[First];
    union T4 m16;
    struct T7 m17;
};
struct T18 {
    unsigned short m19;
    void * m20;
};
int main(void) {
    printf("%u\n", (unsigned)sizeof(struct T0));
    printf("%u\n", (unsigned)sizeof(struct T0 [Next]));
    printf("%u\n", (unsigned)sizeof(union T4));
    printf("%u\n", (unsigned)sizeof(union T4 [Next]));
    printf("%u\n", (unsigned)sizeof(struct T7));
    printf("%u\n", (unsigned)sizeof(struct T7 [Next]));
    printf("%u\n", (unsigned)sizeof(union T10));
    printf("%u\n", (unsigned)sizeof(union T10 [Next]));
    printf("%u\n", (unsigned)sizeof(struct T13));
    printf("%u\n", (unsigned)sizeof(struct T13 [Next]));
    printf("%u\n", (unsigned)sizeof(struct T18));
    printf("%u\n", (unsigned)sizeof(struct T18 [Next]));
    return 0;
}
