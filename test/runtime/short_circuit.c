int main(void) {
    int a = 5, b = 2;
    a += b;
    if (a != 7 && ++b) return 1;
    if (a == 7 && b++) return a*b;
    else return 2;
}
