char *interp_horiz_ps_8_12x16(char *pixels, int stride, int *dst, int dstride,
                              int phase, int hsub)
{
    int i = 0;
    const short *f;
    int rows, y;
    char *src;
    short *out;

    __asm__ __volatile__(
        "li    %0, %1\n\t"
        "lw    %0, 0(%0)\n\t"
        : "=&r"(f)
        : "i"(0x4113d0));
    f += phase << 4;

    src = pixels - 3;
    rows = 16;
    if (hsub) {
        src -= stride * 3;
        rows = 23;
    }

    out = (short *)dst;
    for (y = 0; y < rows; y++) {
        char *s = src;
        int x;

        for (x = 0; x < 12; x++) {
            int acc;
            __asm__ __volatile__(
                "mult   %1, %2\n\t"
                "madd   %3, %4\n\t"
                "madd   %5, %6\n\t"
                "madd   %7, %8\n\t"
                "madd   %9, %10\n\t"
                "madd   %11, %12\n\t"
                "madd   %13, %14\n\t"
                "madd   %15, %16\n\t"
                "mflo   %0\n\t"
                : "=r"(acc)
                : "r"((unsigned)s[1]), "r"(f[1]),
                  "r"((unsigned)s[0]), "r"(f[0]),
                  "r"((unsigned)s[2]), "r"(f[2]),
                  "r"((unsigned)s[3]), "r"(f[3]),
                  "r"((unsigned)s[4]), "r"(f[4]),
                  "r"((unsigned)s[5]), "r"(f[5]),
                  "r"((unsigned)s[6]), "r"(f[6]),
                  "r"((unsigned)s[7]), "r"(f[7])
                : "hi", "lo");
            *out++ = (acc - 8192) >> 12;
            s++;
        }
        src += stride;
        out += dstride << 1;
    }
    return (char *)out;
}
