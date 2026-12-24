#include <stdio.h>
enum { First = 3, Next, Count = Next + 2 };
union T0 {
    long long m1[Next];
    void * m2;
};
union T3 {
    void * m4[Next];
    unsigned short m5[First];
    unsigned short m6;
};
union T7 {
    void * m8[Next];
    char m9;
    long long m10;
    long long m11[Next];
};
struct T12 {
    long long m13[Count];
    int m14[Next];
};
struct T15 {
    char m16;
    long long m17[Next];
};
struct T18 {
    void * m19;
    struct T12 m20;
    int m21;
    unsigned short m22[First];
};
int main(void) {
    printf("%u\n", (unsigned)sizeof(union T0));
    printf("%u\n", (unsigned)sizeof(union T0 [Next]));
    printf("%u\n", (unsigned)sizeof(union T3));
    printf("%u\n", (unsigned)sizeof(union T3 [Next]));
    printf("%u\n", (unsigned)sizeof(union T7));
    printf("%u\n", (unsigned)sizeof(union T7 [Next]));
    printf("%u\n", (unsigned)sizeof(struct T12));
    printf("%u\n", (unsigned)sizeof(struct T12 [Next]));
    printf("%u\n", (unsigned)sizeof(struct T15));
    printf("%u\n", (unsigned)sizeof(struct T15 [Next]));
    printf("%u\n", (unsigned)sizeof(struct T18));
    printf("%u\n", (unsigned)sizeof(struct T18 [Next]));
    return 0;
}
