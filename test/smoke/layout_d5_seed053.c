#include <stdio.h>
enum { First = 3, Next, Count = Next + 2 };
union T0 {
    void * m1[First];
    long long m2;
    long long m3[Count];
    unsigned short m4;
};
union T5 {
    unsigned short m6[Count];
    unsigned short m7[Next];
};
struct T8 {
    char m9;
    int m10;
    unsigned short m11[Next];
};
struct T12 {
    int m13;
    unsigned short m14[Count];
    union T5 m15[First];
    void * m16[Count];
};
union T17 {
    unsigned short m18[First];
    char m19;
    union T0 m20[First];
    struct T8 m21;
};
struct T22 {
    long long m23[Count];
    long long m24;
    void * m25[First];
};
int main(void) {
    printf("%u\n", (unsigned)sizeof(union T0));
    printf("%u\n", (unsigned)sizeof(union T0 [Next]));
    printf("%u\n", (unsigned)sizeof(union T5));
    printf("%u\n", (unsigned)sizeof(union T5 [Next]));
    printf("%u\n", (unsigned)sizeof(struct T8));
    printf("%u\n", (unsigned)sizeof(struct T8 [Next]));
    printf("%u\n", (unsigned)sizeof(struct T12));
    printf("%u\n", (unsigned)sizeof(struct T12 [Next]));
    printf("%u\n", (unsigned)sizeof(union T17));
    printf("%u\n", (unsigned)sizeof(union T17 [Next]));
    printf("%u\n", (unsigned)sizeof(struct T22));
    printf("%u\n", (unsigned)sizeof(struct T22 [Next]));
    return 0;
}
