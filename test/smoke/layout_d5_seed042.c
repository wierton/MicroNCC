#include <stdio.h>
enum { First = 3, Next, Count = Next + 0 };
struct T0 {
    unsigned short m1[Next];
    unsigned short m2[Count];
};
struct T3 {
    unsigned short m4[First];
    char m5;
    long long m6[First];
};
struct T7 {
    struct T0 m8;
    struct T3 m9[Count];
    struct T0 m10[Count];
    char m11;
};
union T12 {
    struct T3 m13;
    struct T7 m14[Next];
    int m15[Next];
    void * m16[First];
};
struct T17 {
    void * m18[First];
    char m19[Count];
    void * m20;
};
struct T21 {
    int m22[Next];
    struct T0 m23[Count];
};
int main(void) {
    printf("%u\n", (unsigned)sizeof(struct T0));
    printf("%u\n", (unsigned)sizeof(struct T0 [Next]));
    printf("%u\n", (unsigned)sizeof(struct T3));
    printf("%u\n", (unsigned)sizeof(struct T3 [Next]));
    printf("%u\n", (unsigned)sizeof(struct T7));
    printf("%u\n", (unsigned)sizeof(struct T7 [Next]));
    printf("%u\n", (unsigned)sizeof(union T12));
    printf("%u\n", (unsigned)sizeof(union T12 [Next]));
    printf("%u\n", (unsigned)sizeof(struct T17));
    printf("%u\n", (unsigned)sizeof(struct T17 [Next]));
    printf("%u\n", (unsigned)sizeof(struct T21));
    printf("%u\n", (unsigned)sizeof(struct T21 [Next]));
    return 0;
}
