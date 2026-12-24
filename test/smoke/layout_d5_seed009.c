#include <stdio.h>
enum { First = 4, Next, Count = Next + 2 };
union T0 {
    long long m1;
    long long m2[Count];
};
struct T3 {
    int m4;
    union T0 m5[Count];
};
struct T6 {
    union T0 m7[Next];
    struct T3 m8[Count];
    long long m9;
};
union T10 {
    struct T6 m11[Next];
    long long m12;
};
struct T13 {
    unsigned short m14[Next];
    struct T3 m15[Count];
    long long m16;
};
struct T17 {
    union T0 m18[Count];
    struct T6 m19;
    struct T3 m20[Count];
    union T0 m21;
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
    printf("%u\n", (unsigned)sizeof(struct T13));
    printf("%u\n", (unsigned)sizeof(struct T13 [Next]));
    printf("%u\n", (unsigned)sizeof(struct T17));
    printf("%u\n", (unsigned)sizeof(struct T17 [Next]));
    return 0;
}
