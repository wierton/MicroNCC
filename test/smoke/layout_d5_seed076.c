#include <stdio.h>
enum { First = 1, Next, Count = Next + 0 };
struct T0 {
    long long m1;
    char m2;
    void * m3[Count];
    unsigned short m4;
};
union T5 {
    struct T0 m6[Count];
    struct T0 m7;
    char m8[Count];
    struct T0 m9[First];
};
union T10 {
    int m11;
    union T5 m12;
};
struct T13 {
    struct T0 m14[First];
    void * m15[Count];
    long long m16;
    long long m17;
};
union T18 {
    union T5 m19[Next];
    int m20[Count];
    struct T13 m21[Next];
};
union T22 {
    void * m23[Count];
    void * m24;
};
int main(void) {
    printf("%u\n", (unsigned)sizeof(struct T0));
    printf("%u\n", (unsigned)sizeof(struct T0 [Next]));
    printf("%u\n", (unsigned)sizeof(union T5));
    printf("%u\n", (unsigned)sizeof(union T5 [Next]));
    printf("%u\n", (unsigned)sizeof(union T10));
    printf("%u\n", (unsigned)sizeof(union T10 [Next]));
    printf("%u\n", (unsigned)sizeof(struct T13));
    printf("%u\n", (unsigned)sizeof(struct T13 [Next]));
    printf("%u\n", (unsigned)sizeof(union T18));
    printf("%u\n", (unsigned)sizeof(union T18 [Next]));
    printf("%u\n", (unsigned)sizeof(union T22));
    printf("%u\n", (unsigned)sizeof(union T22 [Next]));
    return 0;
}
