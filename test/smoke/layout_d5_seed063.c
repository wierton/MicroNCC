#include <stdio.h>
enum { First = 3, Next, Count = Next + 3 };
struct T0 {
    unsigned short m1;
    char m2[Next];
    int m3;
    long long m4[Next];
};
struct T5 {
    long long m6;
    long long m7[Count];
};
union T8 {
    char m9[Count];
    void * m10[First];
    long long m11;
    char m12;
};
union T13 {
    unsigned short m14[Next];
    char m15;
};
union T16 {
    struct T0 m17[First];
    void * m18;
    union T8 m19;
};
struct T20 {
    char m21[Next];
    union T8 m22[First];
};
int main(void) {
    printf("%u\n", (unsigned)sizeof(struct T0));
    printf("%u\n", (unsigned)sizeof(struct T0 [Next]));
    printf("%u\n", (unsigned)sizeof(struct T5));
    printf("%u\n", (unsigned)sizeof(struct T5 [Next]));
    printf("%u\n", (unsigned)sizeof(union T8));
    printf("%u\n", (unsigned)sizeof(union T8 [Next]));
    printf("%u\n", (unsigned)sizeof(union T13));
    printf("%u\n", (unsigned)sizeof(union T13 [Next]));
    printf("%u\n", (unsigned)sizeof(union T16));
    printf("%u\n", (unsigned)sizeof(union T16 [Next]));
    printf("%u\n", (unsigned)sizeof(struct T20));
    printf("%u\n", (unsigned)sizeof(struct T20 [Next]));
    return 0;
}
