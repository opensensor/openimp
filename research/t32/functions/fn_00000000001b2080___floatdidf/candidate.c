double __floatdidf(long long u) {
    double result;
    double f0, f2;
    double f4;
    int a0;
    int a1;
    char *entry_gp;
    void *v0;

    a0 = (int)(u & 0xFFFFFFFF);
    a1 = (int)(u >> 32);

    entry_gp = (char *)0x00057a20;
    v0 = *(void **)(entry_gp - 32704);
    f4 = *(double *)((char *)v0 - 20368);

    f0 = (double)a1;
    f2 = (double)a0;

    if (a0 < 0) {
        f0 = f0 * f4;
        f2 = f2 + f4;
    }

    result = f2 + f0;
    return result;
}
