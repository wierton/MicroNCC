#include <stdio.h>
enum { First = 1, Next, Count = Next + 2 };
struct T0 {
    void * m1[Count];
    long long m2;
};
struct T3 {
    int m4[Next];
    struct T0 m5[First];
    int m6[Next];
};
union T7 {
    struct T0 m8;
    unsigned short m9[First];
};
struct T10 {
    long long m11[Count];
    long long m12[First];
};
struct T13 {
    char m14;
    long long m15[Next];
    struct T10 m16[Count];
    struct T3 m17;
};
union T18 {
    void * m19[Next];
    void * m20[First];
    struct T13 m21;
};
int main(void) {
    printf("%u\n", (unsigned)sizeof(struct T0));
    printf("%u\n", (unsigned)sizeof(struct T0 [Next]));
    printf("%u\n", (unsigned)sizeof(struct T3));
    printf("%u\n", (unsigned)sizeof(struct T3 [Next]));
    printf("%u\n", (unsigned)sizeof(union T7));
    printf("%u\n", (unsigned)sizeof(union T7 [Next]));
    printf("%u\n", (unsigned)sizeof(struct T10));
    printf("%u\n", (unsigned)sizeof(struct T10 [Next]));
    printf("%u\n", (unsigned)sizeof(struct T13));
    printf("%u\n", (unsigned)sizeof(struct T13 [Next]));
    printf("%u\n", (unsigned)sizeof(union T18));
    printf("%u\n", (unsigned)sizeof(union T18 [Next]));
    return 0;
}
