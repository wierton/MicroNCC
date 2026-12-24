#include <stdio.h>
enum { First = 2, Next, Count = Next + 3 };
struct T0 {
    char m1;
    void * m2[Count];
    int m3[Next];
    int m4[Count];
};
union T5 {
    long long m6;
    unsigned short m7;
    unsigned short m8;
};
union T9 {
    char m10[First];
    void * m11[Next];
    unsigned short m12;
};
union T13 {
    long long m14;
    union T5 m15[First];
    union T5 m16;
};
struct T17 {
    union T13 m18[Count];
    union T9 m19[Next];
    union T13 m20;
    long long m21[Next];
};
struct T22 {
    struct T17 m23;
    struct T17 m24[Next];
};
int main(void) {
    printf("%u\n", (unsigned)sizeof(struct T0));
    printf("%u\n", (unsigned)sizeof(struct T0 [Next]));
    printf("%u\n", (unsigned)sizeof(union T5));
    printf("%u\n", (unsigned)sizeof(union T5 [Next]));
    printf("%u\n", (unsigned)sizeof(union T9));
    printf("%u\n", (unsigned)sizeof(union T9 [Next]));
    printf("%u\n", (unsigned)sizeof(union T13));
    printf("%u\n", (unsigned)sizeof(union T13 [Next]));
    printf("%u\n", (unsigned)sizeof(struct T17));
    printf("%u\n", (unsigned)sizeof(struct T17 [Next]));
    printf("%u\n", (unsigned)sizeof(struct T22));
    printf("%u\n", (unsigned)sizeof(struct T22 [Next]));
    return 0;
}
