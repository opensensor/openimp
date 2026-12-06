extern unsigned char g_lumaFilter[];
char *interp_horiz_ps_8_16x64(void *arg1, int arg2, int arg3, int arg4,
                              int arg5, int arg6)
{
    int i = 0;
    const int16_t *f;
    __asm__(".set noreorder\n\t"
            ".extern g_lumaFilter\n\t"
            "lui %0, %%hi(g_lumaFilter)\n\t"
            "addiu %0, %0, %%lo(g_lumaFilter)\n\t"
            ".set reorder\n\t"
            : "=r"(f));
    f = f + (arg5 << 4);

    unsigned char *i_1 = (unsigned char *)arg1 - 3;
    int16_t *dst = (int16_t *)arg3;
    int count = 64;
    int s0 = arg4 << 1;
    int n;

    if (arg6 != 0) {
        i_1 -= arg2 * 3;
        count = 71;
    }

    for (n = 0; n != count; n++) {
        unsigned char *i = i_1;
        int16_t *out = dst;
        unsigned char *end = i_1 + 16;

        do {
            int acc;
            __asm__("mult %2, %3\n\t"
                    "madd %4, %5\n\t"
                    "madd %6, %7\n\t"
                    "madd %8, %9\n\t"
                    "madd %10, %11\n\t"
                    "madd %12, %13\n\t"
                    "madd %14, %15\n\t"
                    "madd %16, %17\n\t"
                    "mflo %0\n\t"
                    : "=r"(acc)
                    : "0"(0),
                      "r"((int)i[1]), "r"((int)f[1]),
                      "r"((int)i[0]), "r"((int)f[0]),
                      "r"((int)i[2]), "r"((int)f[2]),
                      "r"((int)i[3]), "r"((int)f[3]),
                      "r"((int)i[4]), "r"((int)f[4]),
                      "r"((int)i[5]), "r"((int)f[5]),
                      "r"((int)i[6]), "r"((int)f[6]),
                      "r"((int)i[7]), "r"((int)f[7]));
            *out = (int16_t)((acc >> 12) - 8192);
            out++;
            i++;
        } while (i != end);

        i_1 += arg2;
        dst += s0;
    }

    return (char *)dst;
}
