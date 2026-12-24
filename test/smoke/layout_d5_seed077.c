#include <stdio.h>
enum { First = 1, Next, Count = Next + 1 };
union T0 {
    int m1;
    int m2[Count];
    long long m3[First];
    long long m4;
};
union T5 {
    unsigned short m6;
    long long m7[Count];
    int m8[Next];
    int m9;
};
struct T10 {
    union T0 m11;
    union T5 m12;
};
struct T13 {
    char m14;
    char m15[First];
    char m16;
};
union T17 {
    char m18[Count];
    void * m19;
};
union T20 {
    char m21[First];
    struct T13 m22;
    unsigned short m23[Next];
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
    printf("%u\n", (unsigned)sizeof(union T17));
    printf("%u\n", (unsigned)sizeof(union T17 [Next]));
    printf("%u\n", (unsigned)sizeof(union T20));
    printf("%u\n", (unsigned)sizeof(union T20 [Next]));
    return 0;
}
