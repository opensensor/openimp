extern unsigned char g_chromaFilter[];
char *interp_horiz_ps_4_32x64(void *arg1, int32_t arg2, int16_t *arg3, int32_t arg4, int32_t arg5, int32_t arg6)
{
    char *i_1;
    char *i;
    char *end;
    int16_t *out;
    int16_t *coeff;
    int32_t row;
    int32_t rows;
    int32_t out_stride;
    int32_t acc;
    int32_t c0;
    int32_t c1;
    int32_t c2;
    int32_t c3;
    int32_t s0;
    int32_t s1;
    int32_t s2;
    int32_t s3;

    coeff = (int16_t *)((char *)g_chromaFilter + (arg5 << 3));
    i_1 = (char *)arg1 - 1;

    if (arg6 != 0) {
        i_1 -= arg2;
        rows = 67;
    } else {
        rows = 64;
    }

    out_stride = arg4 << 1;

    for (row = 0; row != rows; row++) {
        i = i_1;
        out = arg3;
        end = i_1 + 32;

        do {
            s0 = *(uint8_t *)(i + 0);
            s1 = *(uint8_t *)(i + 1);
            s2 = *(uint8_t *)(i + 2);
            s3 = *(uint8_t *)(i + 3);

            c0 = *(int16_t *)((char *)coeff + 0);
            c1 = *(int16_t *)((char *)coeff + 2);
            c2 = *(int16_t *)((char *)coeff + 4);
            c3 = *(int16_t *)((char *)coeff + 6);

            acc = (int32_t)((int64_t)s1 * c1);
            acc = (int32_t)((int64_t)acc + (int64_t)s0 * c0);
            acc = (int32_t)((int64_t)acc + (int64_t)s2 * c2);
            acc = (int32_t)((int64_t)acc + (int64_t)s3 * c3);

            *out = (int16_t)(acc - 8192);

            out++;
            i++;
        } while (i != end);

        i_1 += arg2;
        arg3 += out_stride;
    }

    return i;
}
