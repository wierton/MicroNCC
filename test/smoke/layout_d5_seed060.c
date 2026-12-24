#include <stdio.h>
enum { First = 4, Next, Count = Next + 0 };
struct T0 {
    char m1[Count];
    long long m2;
};
struct T3 {
    int m4[Count];
    unsigned short m5[Next];
};
union T6 {
    struct T0 m7;
    void * m8;
    struct T0 m9[Count];
    struct T0 m10;
};
union T11 {
    struct T3 m12[First];
    struct T3 m13[Next];
};
struct T14 {
    char m15;
    void * m16[Next];
};
struct T17 {
    int m18;
    char m19[Count];
};
int main(void) {
    printf("%u\n", (unsigned)sizeof(struct T0));
    printf("%u\n", (unsigned)sizeof(struct T0 [Next]));
    printf("%u\n", (unsigned)sizeof(struct T3));
    printf("%u\n", (unsigned)sizeof(struct T3 [Next]));
    printf("%u\n", (unsigned)sizeof(union T6));
    printf("%u\n", (unsigned)sizeof(union T6 [Next]));
    printf("%u\n", (unsigned)sizeof(union T11));
    printf("%u\n", (unsigned)sizeof(union T11 [Next]));
    printf("%u\n", (unsigned)sizeof(struct T14));
    printf("%u\n", (unsigned)sizeof(struct T14 [Next]));
    printf("%u\n", (unsigned)sizeof(struct T17));
    printf("%u\n", (unsigned)sizeof(struct T17 [Next]));
    return 0;
}
