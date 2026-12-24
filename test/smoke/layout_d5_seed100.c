#include <stdio.h>
enum { First = 3, Next, Count = Next + 3 };
struct T0 {
    long long m1;
    void * m2[Count];
};
struct T3 {
    void * m4[Next];
    void * m5[First];
};
struct T6 {
    struct T0 m7[First];
    struct T3 m8[Count];
};
union T9 {
    struct T3 m10;
    void * m11;
    struct T3 m12[Next];
};
struct T13 {
    struct T6 m14;
    int m15;
};
union T16 {
    struct T0 m17[Count];
    struct T6 m18[Next];
    union T9 m19;
};
int main(void) {
    printf("%u\n", (unsigned)sizeof(struct T0));
    printf("%u\n", (unsigned)sizeof(struct T0 [Next]));
    printf("%u\n", (unsigned)sizeof(struct T3));
    printf("%u\n", (unsigned)sizeof(struct T3 [Next]));
    printf("%u\n", (unsigned)sizeof(struct T6));
    printf("%u\n", (unsigned)sizeof(struct T6 [Next]));
    printf("%u\n", (unsigned)sizeof(union T9));
    printf("%u\n", (unsigned)sizeof(union T9 [Next]));
    printf("%u\n", (unsigned)sizeof(struct T13));
    printf("%u\n", (unsigned)sizeof(struct T13 [Next]));
    printf("%u\n", (unsigned)sizeof(union T16));
    printf("%u\n", (unsigned)sizeof(union T16 [Next]));
    return 0;
}
