#include <stdio.h>
enum { First = 2, Next, Count = Next + 0 };
union T0 {
    long long m1;
    char m2;
};
struct T3 {
    unsigned short m4[Count];
    char m5[Next];
};
union T6 {
    char m7[Next];
    union T0 m8;
    union T0 m9[First];
    void * m10;
};
struct T11 {
    union T6 m12;
    char m13;
    long long m14[First];
    char m15[Count];
};
struct T16 {
    unsigned short m17;
    int m18[Count];
    char m19[First];
};
struct T20 {
    union T0 m21;
    struct T3 m22[Count];
};
int main(void) {
    printf("%u\n", (unsigned)sizeof(union T0));
    printf("%u\n", (unsigned)sizeof(union T0 [Next]));
    printf("%u\n", (unsigned)sizeof(struct T3));
    printf("%u\n", (unsigned)sizeof(struct T3 [Next]));
    printf("%u\n", (unsigned)sizeof(union T6));
    printf("%u\n", (unsigned)sizeof(union T6 [Next]));
    printf("%u\n", (unsigned)sizeof(struct T11));
    printf("%u\n", (unsigned)sizeof(struct T11 [Next]));
    printf("%u\n", (unsigned)sizeof(struct T16));
    printf("%u\n", (unsigned)sizeof(struct T16 [Next]));
    printf("%u\n", (unsigned)sizeof(struct T20));
    printf("%u\n", (unsigned)sizeof(struct T20 [Next]));
    return 0;
}
