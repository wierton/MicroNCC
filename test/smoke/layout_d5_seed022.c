#include <stdio.h>
enum { First = 2, Next, Count = Next + 3 };
struct T0 {
    unsigned short m1[Count];
    long long m2[Next];
    int m3;
};
struct T4 {
    void * m5;
    unsigned short m6;
    struct T0 m7[First];
};
struct T8 {
    int m9[Next];
    void * m10;
    long long m11[Next];
    void * m12;
};
union T13 {
    char m14[Count];
    int m15[Next];
};
struct T16 {
    unsigned short m17;
    int m18[Next];
    union T13 m19[Count];
    struct T4 m20;
};
struct T21 {
    long long m22;
    struct T8 m23[Count];
};
int main(void) {
    printf("%u\n", (unsigned)sizeof(struct T0));
    printf("%u\n", (unsigned)sizeof(struct T0 [Next]));
    printf("%u\n", (unsigned)sizeof(struct T4));
    printf("%u\n", (unsigned)sizeof(struct T4 [Next]));
    printf("%u\n", (unsigned)sizeof(struct T8));
    printf("%u\n", (unsigned)sizeof(struct T8 [Next]));
    printf("%u\n", (unsigned)sizeof(union T13));
    printf("%u\n", (unsigned)sizeof(union T13 [Next]));
    printf("%u\n", (unsigned)sizeof(struct T16));
    printf("%u\n", (unsigned)sizeof(struct T16 [Next]));
    printf("%u\n", (unsigned)sizeof(struct T21));
    printf("%u\n", (unsigned)sizeof(struct T21 [Next]));
    return 0;
}
