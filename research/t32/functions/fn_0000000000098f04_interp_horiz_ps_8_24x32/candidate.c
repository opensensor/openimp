extern unsigned char g_lumaFilter[];
char *interp_horiz_ps_8_24x32(void *arg1, int arg2, int arg3, int arg4,
                              int arg5, int arg6)
{
    const short *filter;
    unsigned char *src = (unsigned char *)arg1 - 3;
    short *dst = (short *)arg3;
    int rows, cols;
    int i, j;

    /* g_lumaFilter is addressed t9/ra-relative in the original object. */
    __asm__ volatile ("lui\t%0, 0x17\n\t"
                      "addiu\t%0, %0, 2972\n\t"
                      "addu\t%0, %0, $31\n\t"
                      "lw\t%0, -31356(%0)\n"
                      : "=&r" (filter)
                      :
                      : "memory");
    filter += arg5 << 4;

    if (arg6) {
        src -= arg2 * 3;
        rows = 39;
    } else {
        rows = 32;
    }

    for (i = 0; i < rows; i++) {
        unsigned char *s = src;
        short *d = dst;
        for (j = 0; j < 24; j++) {
            int acc;
            __asm__ volatile (
                "mult\t%1, %2\n\t"
                "madd\t%3, %4\n\t"
                "madd\t%5, %6\n\t"
                "madd\t%7, %8\n\t"
                "madd\t%9, %10\n\t"
                "madd\t%11, %12\n\t"
                "madd\t%13, %14\n\t"
                "madd\t%15, %16\n\t"
                "mflo\t%0\n"
                : "=&r" (acc)
                : "r" (s[1]), "r" (filter[1]),
                  "r" (s[0]), "r" (filter[0]),
                  "r" (s[2]), "r" (filter[2]),
                  "r" (s[3]), "r" (filter[3]),
                  "r" (s[4]), "r" (filter[4]),
                  "r" (s[5]), "r" (filter[5]),
                  "r" (s[6]), "r" (filter[6]),
                  "r" (s[7]), "r" (filter[7])
                : "lo", "hi");
            *d++ = (acc - 8192) >> 14;
            s++;
        }
        src += arg2;
        dst += arg4 << 1;
    }

    return (char *)dst;
}
