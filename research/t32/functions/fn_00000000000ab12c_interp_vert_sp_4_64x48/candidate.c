#define G_CHROMA_FILTER_ADDR 0x00000000

int32_t interp_vert_sp_4_64x48(int32_t arg1, int32_t arg2, char *arg3,
                               int32_t arg4, double arg5, double arg6,
                               int32_t arg7)
{
    int16_t (*base)[4] = (int16_t (*)[4])G_CHROMA_FILTER_ADDR;
    int16_t *filter = base[arg7];
    int16_t *src = (int16_t *)arg1 - arg2;
    char *dst = arg3;
    int32_t row;
    int32_t v;

    for (row = 48; row != 0; row--) {
        int16_t *tap0 = src;
        int16_t *tap1 = src + arg2;
        int16_t *tap2 = tap1 + arg2;
        int16_t *tap3 = tap2 + arg2;
        int16_t *cur3 = tap3;
        char *out = dst;
        int16_t *end = src + 64;

        for (;;) {
            int32_t acc;

            acc = *tap1 * filter[1];
            acc += *tap0 * filter[0];
            acc += *tap2 * filter[2];
            acc += *cur3 * filter[3];

            tap0++;
            tap1++;
            tap2++;
            cur3++;

            v = (int16_t)((acc + 0x80800) >> 12);

            if (v >= 0) {
                if (v >= 256)
                    v = 255;
                *out++ = (char)v;
                if (tap0 == end)
                    break;
            } else {
                v = 0;
                *out++ = (char)v;
                if (tap0 == end)
                    break;
            }
        }

        src = tap3 - 2 * arg2;
        dst += arg4;
    }

    return v;
}
