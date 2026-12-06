char *interp_horiz_ps_8_8x4(char *arg1, int arg2, int arg3, int arg4,
                            int arg5, int arg6)
{
    const short *filter;
    char *src = arg1 - 3;
    char *p = src;

    __asm__("lw %0, -31356($28)" : "=r"(filter));
    filter += (arg5 << 4);
    int count;
    int i;
    int out;

    if (arg6 != 0) {
        src -= arg2 * 3;
        count = 11;
    } else {
        count = 4;
    }

    out = arg3;
    for (i = 0; i != count; i++) {
        short *dst = (short *)out;

        p = src;
        for (i = 0; i != 8; i++) {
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
                      "r"((int)p[1]), "r"((int)filter[1]),
                      "r"((int)p[0]), "r"((int)filter[0]),
                      "r"((int)p[2]), "r"((int)filter[2]),
                      "r"((int)p[3]), "r"((int)filter[3]),
                      "r"((int)p[4]), "r"((int)filter[4]),
                      "r"((int)p[5]), "r"((int)filter[5]),
                      "r"((int)p[6]), "r"((int)filter[6]),
                      "r"((int)p[7]), "r"((int)filter[7]));
            *dst++ = (short)((acc >> 1) - 0x2000);
            p++;
        }
        out += arg4 << 1;
        src += arg2;
    }
    return p;
}
