char *interp_horiz_ps_8_64x48(void *arg1, int arg2, int arg3, int arg4,
                              int arg5, int arg6)
{
    const int16_t *filter;
    char *src = (char *)arg1 - 3;
    int16_t *dst = (int16_t *)arg3;
    int rows = arg6 ? 55 : 48;
    int y;

    __asm__ volatile (
        "lui   %0, 0x17\n\t"
        "addiu %0, %0, 1172\n\t"
        "addu  %0, %0, $25\n\t"
        "lw    %0, -31356(%0)\n\t"
        : "=&r"(filter));
    filter += arg5 << 4;

    src -= arg2 * 3;

    for (y = 0; y < rows; y++) {
        const char *s = src;
        int16_t *d = dst;
        int x;

        for (x = 0; x < 64; x++) {
            int acc;
            __asm__ volatile (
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
                : "r"((int)s[1]), "r"((int)filter[1]),
                  "r"((int)(unsigned char)s[0]), "r"((int)filter[0]),
                  "r"((int)(unsigned char)s[2]), "r"((int)filter[2]),
                  "r"((int)(unsigned char)s[3]), "r"((int)filter[3]),
                  "r"((int)(unsigned char)s[4]), "r"((int)filter[4]),
                  "r"((int)(unsigned char)s[5]), "r"((int)filter[5]),
                  "r"((int)(unsigned char)s[6]), "r"((int)filter[6]),
                  "r"((int)(unsigned char)s[7]), "r"((int)filter[7]));
            *d++ = acc - 8192;
            s++;
        }
        src += arg2;
        dst += arg4 << 1;
    }
    return (char *)dst;
}
