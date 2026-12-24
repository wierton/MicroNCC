#include <stdio.h>
enum { First = 1, Next, Count = Next + 3 };
struct T0 {
    int m1[Next];
    char m2;
    long long m3;
};
struct T4 {
    long long m5[Count];
    char m6;
    int m7[Next];
    unsigned short m8[Count];
};
struct T9 {
    long long m10;
    void * m11[Next];
    int m12;
    struct T0 m13[First];
};
union T14 {
    void * m15;
    unsigned short m16;
};
struct T17 {
    struct T0 m18[Next];
    union T14 m19[Next];
};
union T20 {
    char m21;
    int m22[Count];
};
int main(void) {
    printf("%u\n", (unsigned)sizeof(struct T0));
    printf("%u\n", (unsigned)sizeof(struct T0 [Next]));
    printf("%u\n", (unsigned)sizeof(struct T4));
    printf("%u\n", (unsigned)sizeof(struct T4 [Next]));
    printf("%u\n", (unsigned)sizeof(struct T9));
    printf("%u\n", (unsigned)sizeof(struct T9 [Next]));
    printf("%u\n", (unsigned)sizeof(union T14));
    printf("%u\n", (unsigned)sizeof(union T14 [Next]));
    printf("%u\n", (unsigned)sizeof(struct T17));
    printf("%u\n", (unsigned)sizeof(struct T17 [Next]));
    printf("%u\n", (unsigned)sizeof(union T20));
    printf("%u\n", (unsigned)sizeof(union T20 [Next]));
    return 0;
}
