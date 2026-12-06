extern unsigned char g_chromaFilter[];
char *interp_horiz_ps_4_8x32(void *arg1, int32_t arg2, int32_t arg3, int32_t arg4, int32_t arg5, int32_t arg6)
{
    char *i_1 = (char *)arg1 - 1;
    int16_t *out = (int16_t *)arg3;
    int16_t *filter = (int16_t *)g_chromaFilter + (arg5 << 3);
    int32_t rows;
    int32_t row_stride = arg2;
    int32_t out_stride = arg4 << 1;
    int32_t row;
    char *i;
    char *end;
    int16_t *dst;
    uint32_t a;
    uint32_t b;
    uint32_t c;
    uint32_t d;
    int16_t k0;
    int16_t k1;
    int16_t k2;
    int16_t k3;
    int64_t acc;
    int16_t val;

    if (arg6 == 0) {
        rows = 32;
    } else {
        i_1 -= row_stride;
        rows = 35;
    }

    for (row = 0; row != rows; row++) {
        i = i_1;
        end = i_1 + 8;
        dst = out;

        do {
            a = (uint8_t)i[0];
            b = (uint8_t)i[1];
            c = (uint8_t)i[2];
            d = (uint8_t)i[3];

            k0 = filter[0];
            k1 = filter[1];
            k2 = filter[2];
            k3 = filter[3];

            acc = (int64_t)b * (int64_t)k1;
            acc += (int64_t)a * (int64_t)k0;
            acc += (int64_t)c * (int64_t)k2;
            acc += (int64_t)d * (int64_t)k3;

            val = (int16_t)((uint32_t)acc - 0x2000u);
            *dst = val;

            i++;
            dst++;
        } while (i != end);

        i_1 += row_stride;
        out = (int16_t *)((char *)out + out_stride);
    }

    return i;
}
