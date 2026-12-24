#include <stdio.h>
enum { First = 1, Next, Count = Next + 1 };
struct T0 {
    int m1[Count];
    int m2;
};
union T3 {
    struct T0 m4;
    int m5;
};
struct T6 {
    long long m7[Next];
    long long m8[Next];
};
struct T9 {
    long long m10;
    void * m11[Count];
};
union T12 {
    struct T6 m13[First];
    struct T6 m14[Count];
    union T3 m15[First];
    union T3 m16[Count];
};
union T17 {
    char m18;
    unsigned short m19[Count];
};
int main(void) {
    printf("%u\n", (unsigned)sizeof(struct T0));
    printf("%u\n", (unsigned)sizeof(struct T0 [Next]));
    printf("%u\n", (unsigned)sizeof(union T3));
    printf("%u\n", (unsigned)sizeof(union T3 [Next]));
    printf("%u\n", (unsigned)sizeof(struct T6));
    printf("%u\n", (unsigned)sizeof(struct T6 [Next]));
    printf("%u\n", (unsigned)sizeof(struct T9));
    printf("%u\n", (unsigned)sizeof(struct T9 [Next]));
    printf("%u\n", (unsigned)sizeof(union T12));
    printf("%u\n", (unsigned)sizeof(union T12 [Next]));
    printf("%u\n", (unsigned)sizeof(union T17));
    printf("%u\n", (unsigned)sizeof(union T17 [Next]));
    return 0;
}
