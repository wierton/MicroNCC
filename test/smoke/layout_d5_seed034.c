#include <stdio.h>
enum { First = 3, Next, Count = Next + 2 };
union T0 {
    void * m1[Count];
    long long m2[Count];
};
union T3 {
    char m4[Count];
    long long m5;
    int m6[Next];
};
struct T7 {
    char m8;
    union T0 m9;
};
struct T10 {
    int m11;
    void * m12[Next];
};
union T13 {
    union T3 m14[First];
    struct T7 m15[Next];
    union T3 m16;
    struct T7 m17;
};
struct T18 {
    char m19[Next];
    union T13 m20[Next];
    int m21[Next];
    struct T7 m22[Count];
};
int main(void) {
    printf("%u\n", (unsigned)sizeof(union T0));
    printf("%u\n", (unsigned)sizeof(union T0 [Next]));
    printf("%u\n", (unsigned)sizeof(union T3));
    printf("%u\n", (unsigned)sizeof(union T3 [Next]));
    printf("%u\n", (unsigned)sizeof(struct T7));
    printf("%u\n", (unsigned)sizeof(struct T7 [Next]));
    printf("%u\n", (unsigned)sizeof(struct T10));
    printf("%u\n", (unsigned)sizeof(struct T10 [Next]));
    printf("%u\n", (unsigned)sizeof(union T13));
    printf("%u\n", (unsigned)sizeof(union T13 [Next]));
    printf("%u\n", (unsigned)sizeof(struct T18));
    printf("%u\n", (unsigned)sizeof(struct T18 [Next]));
    return 0;
}
