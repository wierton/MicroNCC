int main(void) {
    int x = 3, result = 0;
    switch (x++) {
        default: return 1;
        case -2:
        case 1 + 2: result = 30;
        case 7: result += x; break;
        case 8: return 0;
    }
    switch (x) { case 9: return 2; }
    return result + 2*x;
}
