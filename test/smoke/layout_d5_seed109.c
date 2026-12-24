#include <stdio.h>
enum { First = 3, Next, Count = Next + 3 };
union T0 {
    unsigned short m1[First];
    void * m2[First];
    char m3[First];
    unsigned short m4[Next];
};
union T5 {
    unsigned short m6[Next];
    long long m7;
    union T0 m8;
    int m9[Count];
};
struct T10 {
    union T0 m11[First];
    unsigned short m12[Next];
};
struct T13 {
    int m14[Count];
    struct T10 m15;
};
struct T16 {
    long long m17[First];
    char m18[First];
    char m19;
};
union T20 {
    char m21[First];
    struct T13 m22[Count];
    struct T16 m23;
};
int main(void) {
    printf("%u\n", (unsigned)sizeof(union T0));
    printf("%u\n", (unsigned)sizeof(union T0 [Next]));
    printf("%u\n", (unsigned)sizeof(union T5));
    printf("%u\n", (unsigned)sizeof(union T5 [Next]));
    printf("%u\n", (unsigned)sizeof(struct T10));
    printf("%u\n", (unsigned)sizeof(struct T10 [Next]));
    printf("%u\n", (unsigned)sizeof(struct T13));
    printf("%u\n", (unsigned)sizeof(struct T13 [Next]));
    printf("%u\n", (unsigned)sizeof(struct T16));
    printf("%u\n", (unsigned)sizeof(struct T16 [Next]));
    printf("%u\n", (unsigned)sizeof(union T20));
    printf("%u\n", (unsigned)sizeof(union T20 [Next]));
    return 0;
}
