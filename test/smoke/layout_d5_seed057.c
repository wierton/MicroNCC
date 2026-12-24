#include <stdio.h>
enum { First = 3, Next, Count = Next + 1 };
union T0 {
    char m1;
    void * m2;
    unsigned short m3[Count];
};
union T4 {
    long long m5;
    int m6[Count];
};
struct T7 {
    unsigned short m8[First];
    union T0 m9[Next];
};
struct T10 {
    struct T7 m11[Next];
    char m12;
};
union T13 {
    void * m14;
    void * m15[Next];
    struct T10 m16;
};
struct T17 {
    int m18;
    struct T7 m19[First];
    union T4 m20[Next];
};
int main(void) {
    printf("%u\n", (unsigned)sizeof(union T0));
    printf("%u\n", (unsigned)sizeof(union T0 [Next]));
    printf("%u\n", (unsigned)sizeof(union T4));
    printf("%u\n", (unsigned)sizeof(union T4 [Next]));
    printf("%u\n", (unsigned)sizeof(struct T7));
    printf("%u\n", (unsigned)sizeof(struct T7 [Next]));
    printf("%u\n", (unsigned)sizeof(struct T10));
    printf("%u\n", (unsigned)sizeof(struct T10 [Next]));
    printf("%u\n", (unsigned)sizeof(union T13));
    printf("%u\n", (unsigned)sizeof(union T13 [Next]));
    printf("%u\n", (unsigned)sizeof(struct T17));
    printf("%u\n", (unsigned)sizeof(struct T17 [Next]));
    return 0;
}
