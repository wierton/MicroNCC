#include <stdio.h>
enum { First = 1, Next, Count = Next + 3 };
struct T0 {
    void * m1[First];
    void * m2[First];
    unsigned short m3[Next];
};
struct T4 {
    int m5[Next];
    void * m6[Next];
    void * m7[Count];
    void * m8[Next];
};
union T9 {
    int m10[Next];
    struct T4 m11;
    void * m12[Next];
};
struct T13 {
    int m14[Next];
    struct T4 m15[Count];
    union T9 m16;
    char m17;
};
struct T18 {
    union T9 m19[Next];
    union T9 m20;
};
union T21 {
    char m22;
    int m23[First];
    struct T18 m24[Count];
    struct T18 m25[Count];
};
int main(void) {
    printf("%u\n", (unsigned)sizeof(struct T0));
    printf("%u\n", (unsigned)sizeof(struct T0 [Next]));
    printf("%u\n", (unsigned)sizeof(struct T4));
    printf("%u\n", (unsigned)sizeof(struct T4 [Next]));
    printf("%u\n", (unsigned)sizeof(union T9));
    printf("%u\n", (unsigned)sizeof(union T9 [Next]));
    printf("%u\n", (unsigned)sizeof(struct T13));
    printf("%u\n", (unsigned)sizeof(struct T13 [Next]));
    printf("%u\n", (unsigned)sizeof(struct T18));
    printf("%u\n", (unsigned)sizeof(struct T18 [Next]));
    printf("%u\n", (unsigned)sizeof(union T21));
    printf("%u\n", (unsigned)sizeof(union T21 [Next]));
    return 0;
}
