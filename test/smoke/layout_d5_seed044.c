#include <stdio.h>
enum { First = 1, Next, Count = Next + 0 };
struct T0 {
    long long m1;
    char m2[Count];
    void * m3;
    int m4;
};
struct T5 {
    int m6[Count];
    void * m7[First];
};
union T8 {
    struct T0 m9[Count];
    int m10[Count];
    struct T5 m11[Next];
    int m12[Next];
};
struct T13 {
    struct T5 m14[Next];
    long long m15;
    int m16[Next];
    void * m17[First];
};
struct T18 {
    int m19[First];
    char m20[Next];
    struct T13 m21;
};
struct T22 {
    long long m23;
    struct T18 m24[First];
    struct T18 m25[Count];
    struct T18 m26;
};
int main(void) {
    printf("%u\n", (unsigned)sizeof(struct T0));
    printf("%u\n", (unsigned)sizeof(struct T0 [Next]));
    printf("%u\n", (unsigned)sizeof(struct T5));
    printf("%u\n", (unsigned)sizeof(struct T5 [Next]));
    printf("%u\n", (unsigned)sizeof(union T8));
    printf("%u\n", (unsigned)sizeof(union T8 [Next]));
    printf("%u\n", (unsigned)sizeof(struct T13));
    printf("%u\n", (unsigned)sizeof(struct T13 [Next]));
    printf("%u\n", (unsigned)sizeof(struct T18));
    printf("%u\n", (unsigned)sizeof(struct T18 [Next]));
    printf("%u\n", (unsigned)sizeof(struct T22));
    printf("%u\n", (unsigned)sizeof(struct T22 [Next]));
    return 0;
}
