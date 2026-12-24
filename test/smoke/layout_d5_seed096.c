#include <stdio.h>
enum { First = 4, Next, Count = Next + 2 };
struct T0 {
    unsigned short m1;
    long long m2[Next];
};
struct T3 {
    struct T0 m4;
    unsigned short m5[Next];
    unsigned short m6;
    unsigned short m7[First];
};
struct T8 {
    struct T3 m9;
    int m10[Count];
};
union T11 {
    void * m12[Count];
    struct T3 m13[Next];
    struct T8 m14[Count];
};
struct T15 {
    int m16;
    char m17[First];
    int m18[Count];
};
struct T19 {
    struct T8 m20;
    char m21;
};
int main(void) {
    printf("%u\n", (unsigned)sizeof(struct T0));
    printf("%u\n", (unsigned)sizeof(struct T0 [Next]));
    printf("%u\n", (unsigned)sizeof(struct T3));
    printf("%u\n", (unsigned)sizeof(struct T3 [Next]));
    printf("%u\n", (unsigned)sizeof(struct T8));
    printf("%u\n", (unsigned)sizeof(struct T8 [Next]));
    printf("%u\n", (unsigned)sizeof(union T11));
    printf("%u\n", (unsigned)sizeof(union T11 [Next]));
    printf("%u\n", (unsigned)sizeof(struct T15));
    printf("%u\n", (unsigned)sizeof(struct T15 [Next]));
    printf("%u\n", (unsigned)sizeof(struct T19));
    printf("%u\n", (unsigned)sizeof(struct T19 [Next]));
    return 0;
}
