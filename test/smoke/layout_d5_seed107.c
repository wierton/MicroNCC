#include <stdio.h>
enum { First = 1, Next, Count = Next + 1 };
struct T0 {
    char m1[Next];
    void * m2;
};
struct T3 {
    unsigned short m4[First];
    char m5[Next];
    unsigned short m6[Count];
};
struct T7 {
    char m8[First];
    unsigned short m9;
};
union T10 {
    unsigned short m11[Next];
    void * m12;
    void * m13;
    struct T7 m14[Count];
};
struct T15 {
    struct T7 m16;
    long long m17[Next];
    void * m18;
};
struct T19 {
    struct T15 m20;
    struct T15 m21[First];
    struct T0 m22[First];
};
int main(void) {
    printf("%u\n", (unsigned)sizeof(struct T0));
    printf("%u\n", (unsigned)sizeof(struct T0 [Next]));
    printf("%u\n", (unsigned)sizeof(struct T3));
    printf("%u\n", (unsigned)sizeof(struct T3 [Next]));
    printf("%u\n", (unsigned)sizeof(struct T7));
    printf("%u\n", (unsigned)sizeof(struct T7 [Next]));
    printf("%u\n", (unsigned)sizeof(union T10));
    printf("%u\n", (unsigned)sizeof(union T10 [Next]));
    printf("%u\n", (unsigned)sizeof(struct T15));
    printf("%u\n", (unsigned)sizeof(struct T15 [Next]));
    printf("%u\n", (unsigned)sizeof(struct T19));
    printf("%u\n", (unsigned)sizeof(struct T19 [Next]));
    return 0;
}
