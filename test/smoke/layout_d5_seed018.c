#include <stdio.h>
enum { First = 2, Next, Count = Next + 2 };
struct T0 {
    void * m1[Next];
    void * m2[Next];
    unsigned short m3;
    unsigned short m4[Count];
};
struct T5 {
    unsigned short m6;
    void * m7[First];
    char m8[Count];
};
union T9 {
    unsigned short m10[Next];
    struct T0 m11[First];
    int m12[Next];
};
union T13 {
    char m14[Count];
    struct T0 m15[Count];
    union T9 m16[Count];
};
union T17 {
    struct T0 m18;
    struct T5 m19[First];
};
union T20 {
    int m21[Next];
    char m22[First];
    void * m23[First];
};
int main(void) {
    printf("%u\n", (unsigned)sizeof(struct T0));
    printf("%u\n", (unsigned)sizeof(struct T0 [Next]));
    printf("%u\n", (unsigned)sizeof(struct T5));
    printf("%u\n", (unsigned)sizeof(struct T5 [Next]));
    printf("%u\n", (unsigned)sizeof(union T9));
    printf("%u\n", (unsigned)sizeof(union T9 [Next]));
    printf("%u\n", (unsigned)sizeof(union T13));
    printf("%u\n", (unsigned)sizeof(union T13 [Next]));
    printf("%u\n", (unsigned)sizeof(union T17));
    printf("%u\n", (unsigned)sizeof(union T17 [Next]));
    printf("%u\n", (unsigned)sizeof(union T20));
    printf("%u\n", (unsigned)sizeof(union T20 [Next]));
    return 0;
}
