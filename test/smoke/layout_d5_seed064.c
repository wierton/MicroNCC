#include <stdio.h>
enum { First = 2, Next, Count = Next + 2 };
union T0 {
    unsigned short m1[First];
    int m2;
    void * m3[First];
    int m4[First];
};
struct T5 {
    char m6;
    char m7[Count];
    long long m8[Count];
};
union T9 {
    char m10;
    char m11;
    char m12;
};
union T13 {
    union T0 m14[First];
    unsigned short m15[Next];
    int m16[First];
};
union T17 {
    union T13 m18[Next];
    int m19[First];
    struct T5 m20;
};
struct T21 {
    void * m22[Next];
    union T17 m23;
    union T13 m24[First];
    char m25;
};
int main(void) {
    printf("%u\n", (unsigned)sizeof(union T0));
    printf("%u\n", (unsigned)sizeof(union T0 [Next]));
    printf("%u\n", (unsigned)sizeof(struct T5));
    printf("%u\n", (unsigned)sizeof(struct T5 [Next]));
    printf("%u\n", (unsigned)sizeof(union T9));
    printf("%u\n", (unsigned)sizeof(union T9 [Next]));
    printf("%u\n", (unsigned)sizeof(union T13));
    printf("%u\n", (unsigned)sizeof(union T13 [Next]));
    printf("%u\n", (unsigned)sizeof(union T17));
    printf("%u\n", (unsigned)sizeof(union T17 [Next]));
    printf("%u\n", (unsigned)sizeof(struct T21));
    printf("%u\n", (unsigned)sizeof(struct T21 [Next]));
    return 0;
}
