#include <stdio.h>
enum { First = 1, Next, Count = Next + 1 };
struct T0 {
    int m1[First];
    long long m2[Next];
    int m3;
    char m4[Next];
};
union T5 {
    void * m6[Count];
    void * m7[First];
    long long m8;
    unsigned short m9[First];
};
union T10 {
    struct T0 m11;
    struct T0 m12[Count];
};
union T13 {
    char m14[Next];
    struct T0 m15;
};
struct T16 {
    void * m17[First];
    void * m18[Count];
};
struct T19 {
    char m20[Next];
    void * m21;
    union T10 m22[Next];
};
int main(void) {
    printf("%u\n", (unsigned)sizeof(struct T0));
    printf("%u\n", (unsigned)sizeof(struct T0 [Next]));
    printf("%u\n", (unsigned)sizeof(union T5));
    printf("%u\n", (unsigned)sizeof(union T5 [Next]));
    printf("%u\n", (unsigned)sizeof(union T10));
    printf("%u\n", (unsigned)sizeof(union T10 [Next]));
    printf("%u\n", (unsigned)sizeof(union T13));
    printf("%u\n", (unsigned)sizeof(union T13 [Next]));
    printf("%u\n", (unsigned)sizeof(struct T16));
    printf("%u\n", (unsigned)sizeof(struct T16 [Next]));
    printf("%u\n", (unsigned)sizeof(struct T19));
    printf("%u\n", (unsigned)sizeof(struct T19 [Next]));
    return 0;
}
