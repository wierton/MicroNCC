int answer(void);
int main(void) {
    int n = 1;
    int result = n ? answer() : ++n;
    return n == 1 ? result : 0;
}
int answer(void) { return 42; }
