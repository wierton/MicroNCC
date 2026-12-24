#include <stdio.h>
enum { First = 4, Next, Count = Next + 0 };
struct T0 {
    unsigned short m1[First];
    char m2[First];
    unsigned short m3[Next];
    long long m4[Next];
};
struct T5 {
    int m6[Next];
    unsigned short m7[Next];
    struct T0 m8[First];
};
struct T9 {
    long long m10[Next];
    long long m11[Next];
};
union T12 {
    unsigned short m13;
    long long m14;
    int m15[First];
    char m16[Count];
};
struct T17 {
    unsigned short m18;
    int m19;
    unsigned short m20;
    int m21;
};
struct T22 {
    char m23[Count];
    char m24[First];
};
int main(void) {
    printf("%u\n", (unsigned)sizeof(struct T0));
    printf("%u\n", (unsigned)sizeof(struct T0 [Next]));
    printf("%u\n", (unsigned)sizeof(struct T5));
    printf("%u\n", (unsigned)sizeof(struct T5 [Next]));
    printf("%u\n", (unsigned)sizeof(struct T9));
    printf("%u\n", (unsigned)sizeof(struct T9 [Next]));
    printf("%u\n", (unsigned)sizeof(union T12));
    printf("%u\n", (unsigned)sizeof(union T12 [Next]));
    printf("%u\n", (unsigned)sizeof(struct T17));
    printf("%u\n", (unsigned)sizeof(struct T17 [Next]));
    printf("%u\n", (unsigned)sizeof(struct T22));
    printf("%u\n", (unsigned)sizeof(struct T22 [Next]));
    return 0;
}
