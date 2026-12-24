#include <stdio.h>
enum { First = 1, Next, Count = Next + 1 };
union T0 {
    unsigned short m1;
    int m2;
    long long m3;
    unsigned short m4[Next];
};
struct T5 {
    int m6[Next];
    void * m7[First];
    long long m8;
    long long m9;
};
struct T10 {
    unsigned short m11;
    long long m12[Next];
};
union T13 {
    char m14[Count];
    struct T5 m15[Next];
    struct T10 m16;
};
union T17 {
    unsigned short m18;
    union T0 m19[Count];
};
union T20 {
    struct T10 m21;
    struct T5 m22;
    char m23[Next];
};
int main(void) {
    printf("%u\n", (unsigned)sizeof(union T0));
    printf("%u\n", (unsigned)sizeof(union T0 [Next]));
    printf("%u\n", (unsigned)sizeof(struct T5));
    printf("%u\n", (unsigned)sizeof(struct T5 [Next]));
    printf("%u\n", (unsigned)sizeof(struct T10));
    printf("%u\n", (unsigned)sizeof(struct T10 [Next]));
    printf("%u\n", (unsigned)sizeof(union T13));
    printf("%u\n", (unsigned)sizeof(union T13 [Next]));
    printf("%u\n", (unsigned)sizeof(union T17));
    printf("%u\n", (unsigned)sizeof(union T17 [Next]));
    printf("%u\n", (unsigned)sizeof(union T20));
    printf("%u\n", (unsigned)sizeof(union T20 [Next]));
    return 0;
}
