char *interp_horiz_ps_8_16x4(void *arg1, int arg2, int arg3, int arg4,
                             int arg5, int arg6)
{
    const int16_t *f = (const int16_t *)0 + (arg5 << 4);
    unsigned char *px = (unsigned char *)arg1 - 3;
    int16_t *out = (int16_t *)arg3;
    int n, j;

    if (arg6) {
        px -= arg2 * 3;
        n = 11;
    } else {
        n = 4;
    }

    for (j = 0; j < n; j++) {
        unsigned char *p = px;
        int16_t *o = out;
        int k;
        for (k = 0; k < 16; k++) {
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
                "mflo   %0\n"
                : "=r"(acc)
                : "r"((int)p[1]), "r"((int)f[1]),
                  "r"((int)p[0]), "r"((int)f[0]),
                  "r"((int)p[2]), "r"((int)f[2]),
                  "r"((int)p[3]), "r"((int)f[3]),
                  "r"((int)p[4]), "r"((int)f[4]),
                  "r"((int)p[5]), "r"((int)f[5]),
                  "r"((int)p[6]), "r"((int)f[6]),
                  "r"((int)p[7]), "r"((int)f[7]));
            *o++ = (int16_t)(acc - 8192);
            p++;
        }
        px += arg2;
        out += arg4 << 1;
    }
    return (char *)out;
}
