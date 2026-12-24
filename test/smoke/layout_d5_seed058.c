#include <stdio.h>
enum { First = 1, Next, Count = Next + 2 };
union T0 {
    void * m1;
    unsigned short m2[First];
    int m3;
};
union T4 {
    char m5[Count];
    char m6[Next];
    unsigned short m7[First];
    void * m8[First];
};
struct T9 {
    char m10;
    long long m11[Next];
};
union T12 {
    int m13;
    int m14;
    char m15[Next];
};
struct T16 {
    union T4 m17[First];
    union T4 m18[Next];
    union T0 m19[Count];
    union T4 m20[Count];
};
union T21 {
    struct T9 m22;
    int m23;
    unsigned short m24;
    union T0 m25;
};
int main(void) {
    printf("%u\n", (unsigned)sizeof(union T0));
    printf("%u\n", (unsigned)sizeof(union T0 [Next]));
    printf("%u\n", (unsigned)sizeof(union T4));
    printf("%u\n", (unsigned)sizeof(union T4 [Next]));
    printf("%u\n", (unsigned)sizeof(struct T9));
    printf("%u\n", (unsigned)sizeof(struct T9 [Next]));
    printf("%u\n", (unsigned)sizeof(union T12));
    printf("%u\n", (unsigned)sizeof(union T12 [Next]));
    printf("%u\n", (unsigned)sizeof(struct T16));
    printf("%u\n", (unsigned)sizeof(struct T16 [Next]));
    printf("%u\n", (unsigned)sizeof(union T21));
    printf("%u\n", (unsigned)sizeof(union T21 [Next]));
    return 0;
}
