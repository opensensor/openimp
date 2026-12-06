extern int16_t g_lumaFilter[];

static inline int32_t madd_chain(const uint8_t *p, const int16_t *f)
{
    int32_t acc;
    __asm__ __volatile__ (
        "mult   %1, %2\n\t"
        "madd   %3, %4\n\t"
        "madd   %5, %6\n\t"
        "madd   %7, %8\n\t"
        "madd   %9, %10\n\t"
        "madd   %11, %12\n\t"
        "madd   %13, %14\n\t"
        "madd   %15, %16\n\t"
        "mflo   %0\n\t"
        : "=&r"(acc)
        : "r"((int32_t)p[1]), "r"((int32_t)f[1]),
          "r"((int32_t)p[0]), "r"((int32_t)f[0]),
          "r"((int32_t)p[2]), "r"((int32_t)f[2]),
          "r"((int32_t)p[3]), "r"((int32_t)f[3]),
          "r"((int32_t)p[4]), "r"((int32_t)f[4]),
          "r"((int32_t)p[5]), "r"((int32_t)f[5]),
          "r"((int32_t)p[6]), "r"((int32_t)f[6]),
          "r"((int32_t)p[7]), "r"((int32_t)f[7])
        : "hi", "lo");
    return acc;
}

static inline char *got_page_base(void)
{
    char *base;
    __asm__ __volatile__ (
        "lui   %0, 0x17\n\t"
        "addiu %0, %0, 16472\n\t"
        "addu  %0, %0, $25"
        : "=&r"(base));
    return base;
}

char *interp_horiz_pp_8_64x48(void *arg1, int32_t arg2, char *arg3,
                              int32_t arg4, int32_t arg5)
{
    char *slot = got_page_base();
    int16_t *filter;
    __asm__ __volatile__ ("lw %0, -31356(%1)" : "=r"(filter) : "r"(slot));
    filter = (int16_t *)((char *)filter + (arg5 << 4));
    char *row = (char *)arg1 - 3;
    char *out = arg3;
    int32_t height;

    for (height = 48; height != 0; ) {
        char *src = row;
        char *dst = out;
        char *end = row + 64;
        int32_t acc;
        int32_t test;

        goto compute;

    store_clamped:
        if (test < 256)
            acc &= 0xff;
        else
            acc = 255;
        src++;
        *dst = (char)acc;
        if (src == end)
            goto next_row;
        dst++;

    compute:
        acc = madd_chain((const uint8_t *)src, filter);
        acc = (acc + 32) >> 6;
        test = (int16_t)acc;
        if (test >= 0) {
            acc &= 0xff;
            goto store_clamped;
        }
        acc = 0;
        src++;
        *dst = (char)acc;
        if (src != end) {
            dst++;
            goto compute;
        }

    next_row:
        height--;
        row += arg2;
        out += arg2;
    }

    return out;
}
