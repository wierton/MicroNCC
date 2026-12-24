#include <stdio.h>
enum { First = 3, Next, Count = Next + 2 };
struct T0 {
    unsigned short m1[Next];
    unsigned short m2;
};
union T3 {
    char m4[First];
    struct T0 m5;
    int m6[Next];
};
struct T7 {
    int m8;
    int m9[Count];
    long long m10;
    union T3 m11[Next];
};
union T12 {
    char m13[Next];
    long long m14[First];
    long long m15[First];
};
struct T16 {
    int m17;
    unsigned short m18;
    union T12 m19;
    void * m20[Next];
};
union T21 {
    union T12 m22;
    struct T7 m23[Next];
    struct T7 m24[Count];
    union T12 m25[First];
};
int main(void) {
    printf("%u\n", (unsigned)sizeof(struct T0));
    printf("%u\n", (unsigned)sizeof(struct T0 [Next]));
    printf("%u\n", (unsigned)sizeof(union T3));
    printf("%u\n", (unsigned)sizeof(union T3 [Next]));
    printf("%u\n", (unsigned)sizeof(struct T7));
    printf("%u\n", (unsigned)sizeof(struct T7 [Next]));
    printf("%u\n", (unsigned)sizeof(union T12));
    printf("%u\n", (unsigned)sizeof(union T12 [Next]));
    printf("%u\n", (unsigned)sizeof(struct T16));
    printf("%u\n", (unsigned)sizeof(struct T16 [Next]));
    printf("%u\n", (unsigned)sizeof(union T21));
    printf("%u\n", (unsigned)sizeof(union T21 [Next]));
    return 0;
}
