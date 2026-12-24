#include <stdio.h>
enum { First = 4, Next, Count = Next + 3 };
union T0 {
    long long m1[Next];
    long long m2[Count];
};
union T3 {
    void * m4;
    void * m5;
};
struct T6 {
    char m7[Next];
    int m8;
    union T0 m9;
    void * m10[Next];
};
union T11 {
    char m12;
    void * m13;
    int m14[Count];
};
struct T15 {
    void * m16;
    struct T6 m17[Next];
    struct T6 m18[Count];
};
struct T19 {
    unsigned short m20[Count];
    void * m21;
    struct T15 m22;
};
int main(void) {
    printf("%u\n", (unsigned)sizeof(union T0));
    printf("%u\n", (unsigned)sizeof(union T0 [Next]));
    printf("%u\n", (unsigned)sizeof(union T3));
    printf("%u\n", (unsigned)sizeof(union T3 [Next]));
    printf("%u\n", (unsigned)sizeof(struct T6));
    printf("%u\n", (unsigned)sizeof(struct T6 [Next]));
    printf("%u\n", (unsigned)sizeof(union T11));
    printf("%u\n", (unsigned)sizeof(union T11 [Next]));
    printf("%u\n", (unsigned)sizeof(struct T15));
    printf("%u\n", (unsigned)sizeof(struct T15 [Next]));
    printf("%u\n", (unsigned)sizeof(struct T19));
    printf("%u\n", (unsigned)sizeof(struct T19 [Next]));
    return 0;
}
