#include <stdio.h>
enum { First = 4, Next, Count = Next + 1 };
union T0 {
    void * m1[First];
    char m2;
    int m3;
};
struct T4 {
    union T0 m5[Next];
    int m6;
    long long m7[Next];
    union T0 m8;
};
struct T9 {
    void * m10;
    long long m11;
    void * m12[Next];
};
union T13 {
    void * m14[Count];
    struct T9 m15;
    struct T4 m16[Next];
    char m17;
};
union T18 {
    int m19;
    unsigned short m20[First];
    long long m21[First];
};
struct T22 {
    union T0 m23;
    void * m24[Next];
    struct T9 m25;
    unsigned short m26;
};
int main(void) {
    printf("%u\n", (unsigned)sizeof(union T0));
    printf("%u\n", (unsigned)sizeof(union T0 [Next]));
    printf("%u\n", (unsigned)sizeof(struct T4));
    printf("%u\n", (unsigned)sizeof(struct T4 [Next]));
    printf("%u\n", (unsigned)sizeof(struct T9));
    printf("%u\n", (unsigned)sizeof(struct T9 [Next]));
    printf("%u\n", (unsigned)sizeof(union T13));
    printf("%u\n", (unsigned)sizeof(union T13 [Next]));
    printf("%u\n", (unsigned)sizeof(union T18));
    printf("%u\n", (unsigned)sizeof(union T18 [Next]));
    printf("%u\n", (unsigned)sizeof(struct T22));
    printf("%u\n", (unsigned)sizeof(struct T22 [Next]));
    return 0;
}
