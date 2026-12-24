#include <stdio.h>
enum { First = 4, Next, Count = Next + 0 };
union T0 {
    char m1;
    int m2[First];
    int m3;
    unsigned short m4[Next];
};
union T5 {
    char m6;
    union T0 m7[First];
};
union T8 {
    char m9[First];
    void * m10[Next];
    void * m11[Count];
};
struct T12 {
    union T8 m13[First];
    union T8 m14;
    int m15;
};
union T16 {
    void * m17;
    int m18;
    char m19;
};
union T20 {
    union T8 m21[First];
    union T0 m22[First];
    unsigned short m23;
    int m24[First];
};
int main(void) {
    printf("%u\n", (unsigned)sizeof(union T0));
    printf("%u\n", (unsigned)sizeof(union T0 [Next]));
    printf("%u\n", (unsigned)sizeof(union T5));
    printf("%u\n", (unsigned)sizeof(union T5 [Next]));
    printf("%u\n", (unsigned)sizeof(union T8));
    printf("%u\n", (unsigned)sizeof(union T8 [Next]));
    printf("%u\n", (unsigned)sizeof(struct T12));
    printf("%u\n", (unsigned)sizeof(struct T12 [Next]));
    printf("%u\n", (unsigned)sizeof(union T16));
    printf("%u\n", (unsigned)sizeof(union T16 [Next]));
    printf("%u\n", (unsigned)sizeof(union T20));
    printf("%u\n", (unsigned)sizeof(union T20 [Next]));
    return 0;
}
