#include <stdio.h>
enum { First = 4, Next, Count = Next + 0 };
union T0 {
    void * m1;
    void * m2[Next];
    void * m3[Count];
    void * m4[Count];
};
struct T5 {
    union T0 m6[Next];
    long long m7;
    void * m8[Next];
    int m9;
};
union T10 {
    char m11;
    void * m12[Next];
};
struct T13 {
    long long m14[Count];
    int m15[First];
};
union T16 {
    int m17[First];
    struct T13 m18;
};
union T19 {
    char m20[Count];
    struct T5 m21[Count];
};
int main(void) {
    printf("%u\n", (unsigned)sizeof(union T0));
    printf("%u\n", (unsigned)sizeof(union T0 [Next]));
    printf("%u\n", (unsigned)sizeof(struct T5));
    printf("%u\n", (unsigned)sizeof(struct T5 [Next]));
    printf("%u\n", (unsigned)sizeof(union T10));
    printf("%u\n", (unsigned)sizeof(union T10 [Next]));
    printf("%u\n", (unsigned)sizeof(struct T13));
    printf("%u\n", (unsigned)sizeof(struct T13 [Next]));
    printf("%u\n", (unsigned)sizeof(union T16));
    printf("%u\n", (unsigned)sizeof(union T16 [Next]));
    printf("%u\n", (unsigned)sizeof(union T19));
    printf("%u\n", (unsigned)sizeof(union T19 [Next]));
    return 0;
}
