#include <stdio.h>
enum { First = 1, Next, Count = Next + 2 };
union T0 {
    int m1[First];
    void * m2;
    char m3[First];
    int m4[Next];
};
struct T5 {
    char m6;
    union T0 m7[Next];
    int m8[First];
    char m9;
};
struct T10 {
    union T0 m11[First];
    char m12[Next];
    char m13;
};
struct T14 {
    void * m15[Count];
    void * m16[Next];
    struct T10 m17;
};
struct T18 {
    char m19[First];
    int m20[Count];
};
struct T21 {
    long long m22[Count];
    union T0 m23[First];
    struct T5 m24[Next];
    struct T18 m25[First];
};
int main(void) {
    printf("%u\n", (unsigned)sizeof(union T0));
    printf("%u\n", (unsigned)sizeof(union T0 [Next]));
    printf("%u\n", (unsigned)sizeof(struct T5));
    printf("%u\n", (unsigned)sizeof(struct T5 [Next]));
    printf("%u\n", (unsigned)sizeof(struct T10));
    printf("%u\n", (unsigned)sizeof(struct T10 [Next]));
    printf("%u\n", (unsigned)sizeof(struct T14));
    printf("%u\n", (unsigned)sizeof(struct T14 [Next]));
    printf("%u\n", (unsigned)sizeof(struct T18));
    printf("%u\n", (unsigned)sizeof(struct T18 [Next]));
    printf("%u\n", (unsigned)sizeof(struct T21));
    printf("%u\n", (unsigned)sizeof(struct T21 [Next]));
    return 0;
}
