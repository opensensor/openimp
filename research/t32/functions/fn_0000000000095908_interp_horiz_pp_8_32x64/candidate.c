static inline int64_t mm_muladd8(const uint8_t *p, const int16_t *f)
{
    int64_t acc;
    __asm__ __volatile__ ("mult %1, %2\n\t"
                          "madd %3, %4\n\t"
                          "madd %5, %6\n\t"
                          "madd %7, %8\n\t"
                          "madd %9, %10\n\t"
                          "madd %11, %12\n\t"
                          "madd %13, %14\n\t"
                          "madd %15, %16\n\t"
                          "mflo %0"
                          : "=r"(acc)
                          : "r"((int)p[1]), "r"((int)f[1]),
                            "r"((int)p[0]), "r"((int)f[0]),
                            "r"((int)p[2]), "r"((int)f[2]),
                            "r"((int)p[3]), "r"((int)f[3]),
                            "r"((int)p[4]), "r"((int)f[4]),
                            "r"((int)p[5]), "r"((int)f[5]),
                            "r"((int)p[6]), "r"((int)f[6]),
                            "r"((int)p[7]), "r"((int)f[7]));
    return acc;
}

char *interp_horiz_pp_8_32x64(char *src, int32_t src_stride, char *dst,
                              int32_t dst_stride, int32_t filter_idx)
{
    int16_t *filter;
    int32_t i;

    __asm__ __volatile__ ("lw %0, -31356($28)" : "=r"(filter));
    filter = (int16_t *)((char *)filter + (filter_idx << 4));

    src -= 3;

    for (i = 64; i != 0; i--) {
        char *s = src;
        char *end = src + 32;
        char *d = dst;

        while (1) {
            int val = (int)((mm_muladd8((const uint8_t *)s, filter) + 32) >> 6);
            int16_t sgn = (int16_t)val;

            if (sgn >= 0) {
                if (sgn >= 256)
                    val = 255;
                else
                    val &= 0xff;
                *d++ = (char)val;
                s++;
                if (s == end)
                    break;
            } else {
                *d++ = 0;
                s++;
                if (s != end)
                    continue;
                break;
            }
        }

        src += src_stride;
        dst += dst_stride;
    }

    return src;
}
