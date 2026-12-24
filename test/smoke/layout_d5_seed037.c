#include <stdio.h>
enum { First = 2, Next, Count = Next + 0 };
struct T0 {
    long long m1;
    char m2[First];
    void * m3[First];
    long long m4;
};
struct T5 {
    unsigned short m6;
    long long m7[First];
    struct T0 m8[First];
};
union T9 {
    int m10[First];
    int m11[Count];
    struct T5 m12[Count];
};
struct T13 {
    long long m14[First];
    unsigned short m15;
    void * m16;
};
struct T17 {
    union T9 m18;
    int m19;
    void * m20;
};
struct T21 {
    char m22[Next];
    struct T0 m23;
    void * m24;
};
int main(void) {
    printf("%u\n", (unsigned)sizeof(struct T0));
    printf("%u\n", (unsigned)sizeof(struct T0 [Next]));
    printf("%u\n", (unsigned)sizeof(struct T5));
    printf("%u\n", (unsigned)sizeof(struct T5 [Next]));
    printf("%u\n", (unsigned)sizeof(union T9));
    printf("%u\n", (unsigned)sizeof(union T9 [Next]));
    printf("%u\n", (unsigned)sizeof(struct T13));
    printf("%u\n", (unsigned)sizeof(struct T13 [Next]));
    printf("%u\n", (unsigned)sizeof(struct T17));
    printf("%u\n", (unsigned)sizeof(struct T17 [Next]));
    printf("%u\n", (unsigned)sizeof(struct T21));
    printf("%u\n", (unsigned)sizeof(struct T21 [Next]));
    return 0;
}
