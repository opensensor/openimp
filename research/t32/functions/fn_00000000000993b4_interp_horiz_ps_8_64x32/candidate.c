char *interp_horiz_ps_8_64x32(char *src, int32_t stride, int32_t dst,
                              int32_t dstride, int32_t sel, int32_t mode)
{
    int16_t *f;
    __asm__ __volatile__(
        "lw   %0, -31356($28)\n\t"
        "sll  %1, %1, 4\n\t"
        "addu %0, %0, %1\n\t"
        : "=&r"(f)
        : "r"(sel));

    char *i0 = src - 3;
    int32_t count;

    if (mode != 0) {
        i0 -= stride * 3;
        count = 39;
    } else {
        count = 32;
    }

    int32_t dstep = dstride << 1;
    int32_t n = 0;

    do {
        char *p = i0;
        int16_t *q = (int16_t *)dst;
        char *end = i0 + 64;

        do {
            int32_t acc;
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
                : "r"((int32_t)(unsigned char)p[1]), "r"((int32_t)f[1]),
                  "r"((int32_t)(unsigned char)p[0]), "r"((int32_t)f[0]),
                  "r"((int32_t)(unsigned char)p[2]), "r"((int32_t)f[2]),
                  "r"((int32_t)(unsigned char)p[3]), "r"((int32_t)f[3]),
                  "r"((int32_t)(unsigned char)p[4]), "r"((int32_t)f[4]),
                  "r"((int32_t)(unsigned char)p[5]), "r"((int32_t)f[5]),
                  "r"((int32_t)(unsigned char)p[6]), "r"((int32_t)f[6]),
                  "r"((int32_t)(unsigned char)p[7]), "r"((int32_t)f[7]));
            *q = (int16_t)((acc - 8192) >> 13);
            ++p;
            ++q;
        } while (p != end);

        ++n;
        i0 += stride;
        dst += dstep;
    } while (n != count);

    return i0;
}
