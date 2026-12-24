#include <stdio.h>
enum { First = 3, Next, Count = Next + 3 };
struct T0 {
    int m1;
    void * m2[First];
    unsigned short m3;
};
struct T4 {
    struct T0 m5[Next];
    char m6[Next];
    char m7;
    void * m8[Count];
};
struct T9 {
    unsigned short m10[Next];
    int m11[Count];
    long long m12[Count];
};
union T13 {
    struct T0 m14[First];
    void * m15[Next];
};
struct T16 {
    union T13 m17[First];
    long long m18;
    struct T0 m19[Count];
    union T13 m20[Next];
};
struct T21 {
    char m22[First];
    unsigned short m23[First];
};
int main(void) {
    printf("%u\n", (unsigned)sizeof(struct T0));
    printf("%u\n", (unsigned)sizeof(struct T0 [Next]));
    printf("%u\n", (unsigned)sizeof(struct T4));
    printf("%u\n", (unsigned)sizeof(struct T4 [Next]));
    printf("%u\n", (unsigned)sizeof(struct T9));
    printf("%u\n", (unsigned)sizeof(struct T9 [Next]));
    printf("%u\n", (unsigned)sizeof(union T13));
    printf("%u\n", (unsigned)sizeof(union T13 [Next]));
    printf("%u\n", (unsigned)sizeof(struct T16));
    printf("%u\n", (unsigned)sizeof(struct T16 [Next]));
    printf("%u\n", (unsigned)sizeof(struct T21));
    printf("%u\n", (unsigned)sizeof(struct T21 [Next]));
    return 0;
}
