#include <stdio.h>
enum { First = 1, Next, Count = Next + 0 };
union T0 {
    void * m1;
    int m2[Next];
    long long m3;
};
struct T4 {
    char m5;
    int m6[First];
    long long m7;
    char m8;
};
struct T9 {
    int m10[Count];
    unsigned short m11[Count];
    long long m12;
    union T0 m13[Next];
};
struct T14 {
    struct T4 m15[Next];
    long long m16[Next];
};
union T17 {
    long long m18;
    unsigned short m19[Next];
    int m20;
};
struct T21 {
    char m22;
    long long m23;
    long long m24[Next];
    struct T14 m25;
};
int main(void) {
    printf("%u\n", (unsigned)sizeof(union T0));
    printf("%u\n", (unsigned)sizeof(union T0 [Next]));
    printf("%u\n", (unsigned)sizeof(struct T4));
    printf("%u\n", (unsigned)sizeof(struct T4 [Next]));
    printf("%u\n", (unsigned)sizeof(struct T9));
    printf("%u\n", (unsigned)sizeof(struct T9 [Next]));
    printf("%u\n", (unsigned)sizeof(struct T14));
    printf("%u\n", (unsigned)sizeof(struct T14 [Next]));
    printf("%u\n", (unsigned)sizeof(union T17));
    printf("%u\n", (unsigned)sizeof(union T17 [Next]));
    printf("%u\n", (unsigned)sizeof(struct T21));
    printf("%u\n", (unsigned)sizeof(struct T21 [Next]));
    return 0;
}
