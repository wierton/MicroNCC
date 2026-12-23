int main(void) {
    int i, j, total = 0;
    for (i = 0; i < 5; i++) {
        if (i == 2) continue;
        j = 0;
        while (1) {
            if (++j > 2) break;
            total += i;
        }
    }
    do {
        total++;
        if (total == 17) continue;
        break;
    } while (total < 20);
    return total;
}
