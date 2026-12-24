#include <stdio.h>
enum { First = 3, Next, Count = Next + 0 };
struct T0 {
    char m1;
    void * m2[Next];
    void * m3[Count];
    long long m4[First];
};
struct T5 {
    struct T0 m6;
    int m7[First];
};
union T8 {
    unsigned short m9;
    unsigned short m10;
};
union T11 {
    unsigned short m12;
    int m13;
};
struct T14 {
    void * m15[Next];
    unsigned short m16[Next];
};
union T17 {
    struct T14 m18[Next];
    long long m19[Count];
    char m20;
};
int main(void) {
    printf("%u\n", (unsigned)sizeof(struct T0));
    printf("%u\n", (unsigned)sizeof(struct T0 [Next]));
    printf("%u\n", (unsigned)sizeof(struct T5));
    printf("%u\n", (unsigned)sizeof(struct T5 [Next]));
    printf("%u\n", (unsigned)sizeof(union T8));
    printf("%u\n", (unsigned)sizeof(union T8 [Next]));
    printf("%u\n", (unsigned)sizeof(union T11));
    printf("%u\n", (unsigned)sizeof(union T11 [Next]));
    printf("%u\n", (unsigned)sizeof(struct T14));
    printf("%u\n", (unsigned)sizeof(struct T14 [Next]));
    printf("%u\n", (unsigned)sizeof(union T17));
    printf("%u\n", (unsigned)sizeof(union T17 [Next]));
    return 0;
}
