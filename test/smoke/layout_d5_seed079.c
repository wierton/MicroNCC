#include <stdio.h>
enum { First = 4, Next, Count = Next + 2 };
union T0 {
    char m1;
    char m2[First];
};
union T3 {
    unsigned short m4[Count];
    int m5[Next];
    char m6;
};
struct T7 {
    union T3 m8;
    char m9;
    void * m10;
    int m11[First];
};
struct T12 {
    union T3 m13;
    void * m14[First];
};
struct T15 {
    union T3 m16[Next];
    int m17;
    union T0 m18;
    union T3 m19[Next];
};
union T20 {
    long long m21[Count];
    union T0 m22[Next];
    unsigned short m23[Count];
};
int main(void) {
    printf("%u\n", (unsigned)sizeof(union T0));
    printf("%u\n", (unsigned)sizeof(union T0 [Next]));
    printf("%u\n", (unsigned)sizeof(union T3));
    printf("%u\n", (unsigned)sizeof(union T3 [Next]));
    printf("%u\n", (unsigned)sizeof(struct T7));
    printf("%u\n", (unsigned)sizeof(struct T7 [Next]));
    printf("%u\n", (unsigned)sizeof(struct T12));
    printf("%u\n", (unsigned)sizeof(struct T12 [Next]));
    printf("%u\n", (unsigned)sizeof(struct T15));
    printf("%u\n", (unsigned)sizeof(struct T15 [Next]));
    printf("%u\n", (unsigned)sizeof(union T20));
    printf("%u\n", (unsigned)sizeof(union T20 [Next]));
    return 0;
}
