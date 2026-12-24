#include <stdio.h>
enum { First = 3, Next, Count = Next + 3 };
struct T0 {
    int m1;
    int m2[Count];
    int m3[Count];
    long long m4;
};
union T5 {
    int m6;
    int m7;
    void * m8;
    unsigned short m9;
};
union T10 {
    unsigned short m11;
    unsigned short m12[Count];
    union T5 m13;
};
union T14 {
    char m15;
    void * m16;
};
struct T17 {
    unsigned short m18;
    union T10 m19[First];
    int m20;
    char m21[Count];
};
union T22 {
    void * m23[Count];
    union T14 m24[Next];
    char m25[Count];
    struct T17 m26;
};
int main(void) {
    printf("%u\n", (unsigned)sizeof(struct T0));
    printf("%u\n", (unsigned)sizeof(struct T0 [Next]));
    printf("%u\n", (unsigned)sizeof(union T5));
    printf("%u\n", (unsigned)sizeof(union T5 [Next]));
    printf("%u\n", (unsigned)sizeof(union T10));
    printf("%u\n", (unsigned)sizeof(union T10 [Next]));
    printf("%u\n", (unsigned)sizeof(union T14));
    printf("%u\n", (unsigned)sizeof(union T14 [Next]));
    printf("%u\n", (unsigned)sizeof(struct T17));
    printf("%u\n", (unsigned)sizeof(struct T17 [Next]));
    printf("%u\n", (unsigned)sizeof(union T22));
    printf("%u\n", (unsigned)sizeof(union T22 [Next]));
    return 0;
}
