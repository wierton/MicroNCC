#include <stdio.h>
enum { First = 3, Next, Count = Next + 2 };
struct T0 {
    void * m1[First];
    char m2;
    int m3;
    char m4[Next];
};
struct T5 {
    unsigned short m6[First];
    unsigned short m7[Count];
};
struct T8 {
    unsigned short m9;
    int m10[Next];
    void * m11[Count];
};
struct T12 {
    char m13[Count];
    struct T8 m14[Next];
    void * m15[Next];
    struct T0 m16;
};
union T17 {
    long long m18;
    unsigned short m19[First];
    long long m20[Count];
};
union T21 {
    int m22;
    int m23[Next];
    struct T8 m24;
};
int main(void) {
    printf("%u\n", (unsigned)sizeof(struct T0));
    printf("%u\n", (unsigned)sizeof(struct T0 [Next]));
    printf("%u\n", (unsigned)sizeof(struct T5));
    printf("%u\n", (unsigned)sizeof(struct T5 [Next]));
    printf("%u\n", (unsigned)sizeof(struct T8));
    printf("%u\n", (unsigned)sizeof(struct T8 [Next]));
    printf("%u\n", (unsigned)sizeof(struct T12));
    printf("%u\n", (unsigned)sizeof(struct T12 [Next]));
    printf("%u\n", (unsigned)sizeof(union T17));
    printf("%u\n", (unsigned)sizeof(union T17 [Next]));
    printf("%u\n", (unsigned)sizeof(union T21));
    printf("%u\n", (unsigned)sizeof(union T21 [Next]));
    return 0;
}
