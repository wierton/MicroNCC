#include <stdio.h>
enum { First = 2, Next, Count = Next + 3 };
struct T0 {
    char m1;
    int m2;
    unsigned short m3[Count];
};
union T4 {
    struct T0 m5[First];
    char m6;
    void * m7;
    struct T0 m8[First];
};
struct T9 {
    char m10;
    struct T0 m11;
    void * m12[Next];
};
struct T13 {
    unsigned short m14;
    char m15[Count];
    unsigned short m16;
    void * m17[First];
};
union T18 {
    union T4 m19;
    void * m20;
    struct T13 m21[First];
};
union T22 {
    int m23;
    void * m24[Count];
    struct T0 m25[Count];
};
int main(void) {
    printf("%u\n", (unsigned)sizeof(struct T0));
    printf("%u\n", (unsigned)sizeof(struct T0 [Next]));
    printf("%u\n", (unsigned)sizeof(union T4));
    printf("%u\n", (unsigned)sizeof(union T4 [Next]));
    printf("%u\n", (unsigned)sizeof(struct T9));
    printf("%u\n", (unsigned)sizeof(struct T9 [Next]));
    printf("%u\n", (unsigned)sizeof(struct T13));
    printf("%u\n", (unsigned)sizeof(struct T13 [Next]));
    printf("%u\n", (unsigned)sizeof(union T18));
    printf("%u\n", (unsigned)sizeof(union T18 [Next]));
    printf("%u\n", (unsigned)sizeof(union T22));
    printf("%u\n", (unsigned)sizeof(union T22 [Next]));
    return 0;
}
