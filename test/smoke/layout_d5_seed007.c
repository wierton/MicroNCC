#include <stdio.h>
enum { First = 4, Next, Count = Next + 2 };
struct T0 {
    unsigned short m1[Next];
    void * m2[Next];
};
union T3 {
    void * m4;
    long long m5[Count];
    char m6;
    struct T0 m7;
};
union T8 {
    union T3 m9[First];
    void * m10;
    union T3 m11[Next];
    struct T0 m12[Next];
};
union T13 {
    long long m14[First];
    struct T0 m15[First];
};
struct T16 {
    char m17;
    long long m18[Next];
    union T13 m19;
    struct T0 m20[Count];
};
struct T21 {
    int m22;
    void * m23[First];
};
int main(void) {
    printf("%u\n", (unsigned)sizeof(struct T0));
    printf("%u\n", (unsigned)sizeof(struct T0 [Next]));
    printf("%u\n", (unsigned)sizeof(union T3));
    printf("%u\n", (unsigned)sizeof(union T3 [Next]));
    printf("%u\n", (unsigned)sizeof(union T8));
    printf("%u\n", (unsigned)sizeof(union T8 [Next]));
    printf("%u\n", (unsigned)sizeof(union T13));
    printf("%u\n", (unsigned)sizeof(union T13 [Next]));
    printf("%u\n", (unsigned)sizeof(struct T16));
    printf("%u\n", (unsigned)sizeof(struct T16 [Next]));
    printf("%u\n", (unsigned)sizeof(struct T21));
    printf("%u\n", (unsigned)sizeof(struct T21 [Next]));
    return 0;
}
