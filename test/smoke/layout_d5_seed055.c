#include <stdio.h>
enum { First = 2, Next, Count = Next + 1 };
union T0 {
    void * m1;
    void * m2;
};
union T3 {
    void * m4[Count];
    long long m5[Count];
};
struct T6 {
    unsigned short m7;
    void * m8;
};
struct T9 {
    long long m10[Next];
    struct T6 m11[Count];
    union T3 m12;
};
struct T13 {
    void * m14[Count];
    unsigned short m15[Count];
    void * m16[First];
};
union T17 {
    struct T9 m18[First];
    union T3 m19[Count];
    unsigned short m20[First];
    struct T9 m21[Next];
};
int main(void) {
    printf("%u\n", (unsigned)sizeof(union T0));
    printf("%u\n", (unsigned)sizeof(union T0 [Next]));
    printf("%u\n", (unsigned)sizeof(union T3));
    printf("%u\n", (unsigned)sizeof(union T3 [Next]));
    printf("%u\n", (unsigned)sizeof(struct T6));
    printf("%u\n", (unsigned)sizeof(struct T6 [Next]));
    printf("%u\n", (unsigned)sizeof(struct T9));
    printf("%u\n", (unsigned)sizeof(struct T9 [Next]));
    printf("%u\n", (unsigned)sizeof(struct T13));
    printf("%u\n", (unsigned)sizeof(struct T13 [Next]));
    printf("%u\n", (unsigned)sizeof(union T17));
    printf("%u\n", (unsigned)sizeof(union T17 [Next]));
    return 0;
}
