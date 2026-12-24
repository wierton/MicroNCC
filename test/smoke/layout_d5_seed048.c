#include <stdio.h>
enum { First = 3, Next, Count = Next + 2 };
struct T0 {
    void * m1[Count];
    char m2;
    char m3;
};
struct T4 {
    long long m5[Count];
    unsigned short m6;
};
struct T7 {
    unsigned short m8;
    int m9[First];
};
union T10 {
    unsigned short m11[Count];
    void * m12[Next];
    struct T4 m13[Next];
};
union T14 {
    union T10 m15[First];
    unsigned short m16;
};
union T17 {
    unsigned short m18[First];
    union T10 m19[Next];
    struct T0 m20;
};
int main(void) {
    printf("%u\n", (unsigned)sizeof(struct T0));
    printf("%u\n", (unsigned)sizeof(struct T0 [Next]));
    printf("%u\n", (unsigned)sizeof(struct T4));
    printf("%u\n", (unsigned)sizeof(struct T4 [Next]));
    printf("%u\n", (unsigned)sizeof(struct T7));
    printf("%u\n", (unsigned)sizeof(struct T7 [Next]));
    printf("%u\n", (unsigned)sizeof(union T10));
    printf("%u\n", (unsigned)sizeof(union T10 [Next]));
    printf("%u\n", (unsigned)sizeof(union T14));
    printf("%u\n", (unsigned)sizeof(union T14 [Next]));
    printf("%u\n", (unsigned)sizeof(union T17));
    printf("%u\n", (unsigned)sizeof(union T17 [Next]));
    return 0;
}
