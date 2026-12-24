#include <stdio.h>
enum { First = 4, Next, Count = Next + 3 };
struct T0 {
    int m1;
    unsigned short m2;
};
struct T3 {
    char m4[First];
    unsigned short m5;
};
union T6 {
    unsigned short m7[Count];
    char m8[Next];
    unsigned short m9[Next];
    unsigned short m10[First];
};
union T11 {
    unsigned short m12[Count];
    long long m13[First];
};
union T14 {
    int m15;
    long long m16[Count];
    void * m17[First];
    long long m18;
};
union T19 {
    int m20[Next];
    int m21[Count];
    void * m22[Next];
};
int main(void) {
    printf("%u\n", (unsigned)sizeof(struct T0));
    printf("%u\n", (unsigned)sizeof(struct T0 [Next]));
    printf("%u\n", (unsigned)sizeof(struct T3));
    printf("%u\n", (unsigned)sizeof(struct T3 [Next]));
    printf("%u\n", (unsigned)sizeof(union T6));
    printf("%u\n", (unsigned)sizeof(union T6 [Next]));
    printf("%u\n", (unsigned)sizeof(union T11));
    printf("%u\n", (unsigned)sizeof(union T11 [Next]));
    printf("%u\n", (unsigned)sizeof(union T14));
    printf("%u\n", (unsigned)sizeof(union T14 [Next]));
    printf("%u\n", (unsigned)sizeof(union T19));
    printf("%u\n", (unsigned)sizeof(union T19 [Next]));
    return 0;
}
