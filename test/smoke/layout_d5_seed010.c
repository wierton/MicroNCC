#include <stdio.h>
enum { First = 3, Next, Count = Next + 2 };
struct T0 {
    void * m1[Count];
    int m2[First];
    long long m3[First];
    unsigned short m4[First];
};
struct T5 {
    struct T0 m6;
    long long m7[Next];
};
struct T8 {
    void * m9;
    int m10;
    char m11[First];
    unsigned short m12[Next];
};
struct T13 {
    struct T0 m14[First];
    unsigned short m15;
    long long m16[First];
    struct T5 m17[Count];
};
struct T18 {
    char m19;
    char m20;
    struct T5 m21;
};
struct T22 {
    struct T8 m23[Next];
    char m24;
};
int main(void) {
    printf("%u\n", (unsigned)sizeof(struct T0));
    printf("%u\n", (unsigned)sizeof(struct T0 [Next]));
    printf("%u\n", (unsigned)sizeof(struct T5));
    printf("%u\n", (unsigned)sizeof(struct T5 [Next]));
    printf("%u\n", (unsigned)sizeof(struct T8));
    printf("%u\n", (unsigned)sizeof(struct T8 [Next]));
    printf("%u\n", (unsigned)sizeof(struct T13));
    printf("%u\n", (unsigned)sizeof(struct T13 [Next]));
    printf("%u\n", (unsigned)sizeof(struct T18));
    printf("%u\n", (unsigned)sizeof(struct T18 [Next]));
    printf("%u\n", (unsigned)sizeof(struct T22));
    printf("%u\n", (unsigned)sizeof(struct T22 [Next]));
    return 0;
}
