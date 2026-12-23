int main(void) {
    int i, result = 0;
    for (i = 0; i < 4; ++i) {
        switch (i) {
            case 0: continue;
            case 1:
                switch (i + 1) {
                    case 2: result += 5; break;
                    default: return 1;
                }
                break;
            default: result++;
        }
        result += 10;
    }
    return result;
}
