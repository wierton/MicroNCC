#include <stdio.h>
enum { First = 3, Next, Count = Next + 2 };
struct T0 {
    long long m1;
    int m2[First];
    int m3[Count];
};
struct T4 {
    struct T0 m5[Count];
    int m6[Count];
    struct T0 m7;
};
struct T8 {
    char m9[First];
    char m10[First];
    void * m11[Count];
    int m12[Count];
};
struct T13 {
    struct T4 m14;
    long long m15;
};
struct T16 {
    int m17[Next];
    void * m18;
    struct T0 m19;
};
union T20 {
    struct T16 m21[Count];
    unsigned short m22;
};
int main(void) {
    printf("%u\n", (unsigned)sizeof(struct T0));
    printf("%u\n", (unsigned)sizeof(struct T0 [Next]));
    printf("%u\n", (unsigned)sizeof(struct T4));
    printf("%u\n", (unsigned)sizeof(struct T4 [Next]));
    printf("%u\n", (unsigned)sizeof(struct T8));
    printf("%u\n", (unsigned)sizeof(struct T8 [Next]));
    printf("%u\n", (unsigned)sizeof(struct T13));
    printf("%u\n", (unsigned)sizeof(struct T13 [Next]));
    printf("%u\n", (unsigned)sizeof(struct T16));
    printf("%u\n", (unsigned)sizeof(struct T16 [Next]));
    printf("%u\n", (unsigned)sizeof(union T20));
    printf("%u\n", (unsigned)sizeof(union T20 [Next]));
    return 0;
}
