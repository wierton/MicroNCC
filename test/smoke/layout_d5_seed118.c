#include <stdio.h>
enum { First = 2, Next, Count = Next + 1 };
struct T0 {
    void * m1[First];
    long long m2;
};
struct T3 {
    char m4[First];
    int m5[First];
    long long m6[Next];
    struct T0 m7[Count];
};
struct T8 {
    char m9;
    void * m10;
};
struct T11 {
    struct T3 m12;
    struct T3 m13;
    struct T8 m14[First];
};
struct T15 {
    unsigned short m16[First];
    struct T3 m17[Count];
    void * m18;
};
union T19 {
    int m20[Count];
    unsigned short m21;
};
int main(void) {
    printf("%u\n", (unsigned)sizeof(struct T0));
    printf("%u\n", (unsigned)sizeof(struct T0 [Next]));
    printf("%u\n", (unsigned)sizeof(struct T3));
    printf("%u\n", (unsigned)sizeof(struct T3 [Next]));
    printf("%u\n", (unsigned)sizeof(struct T8));
    printf("%u\n", (unsigned)sizeof(struct T8 [Next]));
    printf("%u\n", (unsigned)sizeof(struct T11));
    printf("%u\n", (unsigned)sizeof(struct T11 [Next]));
    printf("%u\n", (unsigned)sizeof(struct T15));
    printf("%u\n", (unsigned)sizeof(struct T15 [Next]));
    printf("%u\n", (unsigned)sizeof(union T19));
    printf("%u\n", (unsigned)sizeof(union T19 [Next]));
    return 0;
}
