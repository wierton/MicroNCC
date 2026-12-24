#include <stdio.h>
enum { First = 2, Next, Count = Next + 2 };
struct T0 {
    long long m1[Next];
    unsigned short m2[Count];
    int m3;
};
struct T4 {
    int m5;
    struct T0 m6[Next];
};
union T7 {
    int m8;
    struct T4 m9;
};
struct T10 {
    union T7 m11;
    union T7 m12;
};
struct T13 {
    union T7 m14;
    struct T4 m15[Count];
};
struct T16 {
    long long m17[First];
    struct T10 m18[Count];
    struct T13 m19;
    struct T10 m20[Next];
};
int main(void) {
    printf("%u\n", (unsigned)sizeof(struct T0));
    printf("%u\n", (unsigned)sizeof(struct T0 [Next]));
    printf("%u\n", (unsigned)sizeof(struct T4));
    printf("%u\n", (unsigned)sizeof(struct T4 [Next]));
    printf("%u\n", (unsigned)sizeof(union T7));
    printf("%u\n", (unsigned)sizeof(union T7 [Next]));
    printf("%u\n", (unsigned)sizeof(struct T10));
    printf("%u\n", (unsigned)sizeof(struct T10 [Next]));
    printf("%u\n", (unsigned)sizeof(struct T13));
    printf("%u\n", (unsigned)sizeof(struct T13 [Next]));
    printf("%u\n", (unsigned)sizeof(struct T16));
    printf("%u\n", (unsigned)sizeof(struct T16 [Next]));
    return 0;
}
