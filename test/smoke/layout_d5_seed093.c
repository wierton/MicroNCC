#include <stdio.h>
enum { First = 1, Next, Count = Next + 3 };
struct T0 {
    char m1;
    void * m2[Next];
    int m3;
    void * m4[Count];
};
union T5 {
    long long m6[Next];
    int m7[First];
};
union T8 {
    union T5 m9[Next];
    long long m10;
};
struct T11 {
    void * m12[First];
    long long m13[Count];
    char m14[First];
};
struct T15 {
    long long m16;
    union T8 m17[Count];
    unsigned short m18[Next];
    int m19;
};
union T20 {
    char m21;
    struct T11 m22[Next];
    char m23[First];
};
int main(void) {
    printf("%u\n", (unsigned)sizeof(struct T0));
    printf("%u\n", (unsigned)sizeof(struct T0 [Next]));
    printf("%u\n", (unsigned)sizeof(union T5));
    printf("%u\n", (unsigned)sizeof(union T5 [Next]));
    printf("%u\n", (unsigned)sizeof(union T8));
    printf("%u\n", (unsigned)sizeof(union T8 [Next]));
    printf("%u\n", (unsigned)sizeof(struct T11));
    printf("%u\n", (unsigned)sizeof(struct T11 [Next]));
    printf("%u\n", (unsigned)sizeof(struct T15));
    printf("%u\n", (unsigned)sizeof(struct T15 [Next]));
    printf("%u\n", (unsigned)sizeof(union T20));
    printf("%u\n", (unsigned)sizeof(union T20 [Next]));
    return 0;
}
