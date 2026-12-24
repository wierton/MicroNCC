#include <stdio.h>
enum { First = 4, Next, Count = Next + 3 };
union T0 {
    long long m1[Count];
    long long m2;
};
union T3 {
    int m4[Count];
    char m5[Next];
    unsigned short m6[Count];
    union T0 m7[First];
};
union T8 {
    unsigned short m9;
    long long m10;
    unsigned short m11[Count];
};
struct T12 {
    int m13;
    int m14[Next];
    char m15[First];
    void * m16;
};
struct T17 {
    union T0 m18[Next];
    char m19[Count];
};
union T20 {
    struct T17 m21;
    union T0 m22[Next];
    long long m23;
    void * m24[Count];
};
int main(void) {
    printf("%u\n", (unsigned)sizeof(union T0));
    printf("%u\n", (unsigned)sizeof(union T0 [Next]));
    printf("%u\n", (unsigned)sizeof(union T3));
    printf("%u\n", (unsigned)sizeof(union T3 [Next]));
    printf("%u\n", (unsigned)sizeof(union T8));
    printf("%u\n", (unsigned)sizeof(union T8 [Next]));
    printf("%u\n", (unsigned)sizeof(struct T12));
    printf("%u\n", (unsigned)sizeof(struct T12 [Next]));
    printf("%u\n", (unsigned)sizeof(struct T17));
    printf("%u\n", (unsigned)sizeof(struct T17 [Next]));
    printf("%u\n", (unsigned)sizeof(union T20));
    printf("%u\n", (unsigned)sizeof(union T20 [Next]));
    return 0;
}
