#include <stdio.h>
enum { First = 3, Next, Count = Next + 2 };
union T0 {
    long long m1[Next];
    void * m2[First];
    void * m3;
    int m4;
};
struct T5 {
    union T0 m6;
    union T0 m7;
};
struct T8 {
    union T0 m9[Count];
    union T0 m10[First];
    char m11;
    union T0 m12[First];
};
struct T13 {
    char m14[First];
    char m15;
    unsigned short m16;
    void * m17;
};
struct T18 {
    unsigned short m19[Next];
    long long m20;
    struct T5 m21;
    void * m22[Next];
};
struct T23 {
    long long m24;
    long long m25[Count];
    void * m26;
};
int main(void) {
    printf("%u\n", (unsigned)sizeof(union T0));
    printf("%u\n", (unsigned)sizeof(union T0 [Next]));
    printf("%u\n", (unsigned)sizeof(struct T5));
    printf("%u\n", (unsigned)sizeof(struct T5 [Next]));
    printf("%u\n", (unsigned)sizeof(struct T8));
    printf("%u\n", (unsigned)sizeof(struct T8 [Next]));
    printf("%u\n", (unsigned)sizeof(struct T13));
    printf("%u\n", (unsigned)sizeof(struct T13 [Next]));
    printf("%u\n", (unsigned)sizeof(struct T18));
    printf("%u\n", (unsigned)sizeof(struct T18 [Next]));
    printf("%u\n", (unsigned)sizeof(struct T23));
    printf("%u\n", (unsigned)sizeof(struct T23 [Next]));
    return 0;
}
