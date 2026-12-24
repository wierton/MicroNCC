#include <stdio.h>
enum { First = 4, Next, Count = Next + 3 };
struct T0 {
    int m1[Count];
    long long m2;
    long long m3;
};
union T4 {
    void * m5[Next];
    char m6[Count];
};
struct T7 {
    void * m8[First];
    struct T0 m9[First];
    char m10;
};
union T11 {
    unsigned short m12;
    struct T0 m13[Next];
    void * m14;
};
struct T15 {
    struct T7 m16;
    unsigned short m17[First];
};
union T18 {
    unsigned short m19;
    union T11 m20[Count];
};
int main(void) {
    printf("%u\n", (unsigned)sizeof(struct T0));
    printf("%u\n", (unsigned)sizeof(struct T0 [Next]));
    printf("%u\n", (unsigned)sizeof(union T4));
    printf("%u\n", (unsigned)sizeof(union T4 [Next]));
    printf("%u\n", (unsigned)sizeof(struct T7));
    printf("%u\n", (unsigned)sizeof(struct T7 [Next]));
    printf("%u\n", (unsigned)sizeof(union T11));
    printf("%u\n", (unsigned)sizeof(union T11 [Next]));
    printf("%u\n", (unsigned)sizeof(struct T15));
    printf("%u\n", (unsigned)sizeof(struct T15 [Next]));
    printf("%u\n", (unsigned)sizeof(union T18));
    printf("%u\n", (unsigned)sizeof(union T18 [Next]));
    return 0;
}
