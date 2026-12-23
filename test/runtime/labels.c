int twice(int n) {
    goto done;
    return 0;
done:
    return n * 2;
}
int main(void) {
    int total = 0, i = 0;
again:
    if (++i > 6) goto done;
    {
        total += i;
        goto again;
    }
done:
    return twice(total);
}
