int sum(int a, int b, int c, int d, int e, int f) {
    return a + 2*b + 3*c + 4*d + 5*e + 6*f;
}
int main(void) {
    int a = 3;
    { int a = 4; a++; }
    return sum(1, 2, a, 4, 5, 6);
}
