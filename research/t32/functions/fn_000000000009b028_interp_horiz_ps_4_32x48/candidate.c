extern unsigned char g_chromaFilter[];
char *interp_horiz_ps_4_32x48(void *arg1, int32_t arg2, int32_t arg3, int32_t arg4, int32_t arg5, int32_t arg6)
{
    char *src;
    char *row;
    char *end;
    int16_t *coeff;
    int16_t *dst;
    int32_t stride;
    int32_t out_stride;
    int32_t rows;
    int32_t row_count;
    int32_t c0;
    int32_t c1;
    int32_t c2;
    int32_t c3;
    int32_t s0;
    int32_t s1;
    int32_t s2;
    int32_t s3;
    int64_t acc;
    int32_t out;

    stride = arg2;
    src = (char *)arg1 - 1;
    coeff = (int16_t *)((char *)g_chromaFilter + (arg5 << 3));
    rows = 48;

    if (arg6 != 0) {
        src -= stride;
        rows = 51;
    }

    out_stride = arg4 << 1;
    row_count = 0;

    do {
        row = src;
        dst = (int16_t *)arg3;
        end = src + 32;

        do {
            c0 = *(uint8_t *)row;
            c1 = *(uint8_t *)(row + 1);
            c2 = *(uint8_t *)(row + 2);
            c3 = *(uint8_t *)(row + 3);

            s0 = *(int16_t *)coeff;
            s1 = *(int16_t *)(coeff + 1);
            s2 = *(int16_t *)(coeff + 2);
            s3 = *(int16_t *)(coeff + 3);

            acc = (int64_t)c1 * (int64_t)s1;
            acc += (int64_t)c0 * (int64_t)s0;
            acc += (int64_t)c2 * (int64_t)s2;
            acc += (int64_t)c3 * (int64_t)s3;

            out = (int32_t)acc - 0x2000;
            *dst = (int16_t)out;

            dst = (int16_t *)((char *)dst + 2);
            row += 1;
        } while (row != end);

        row_count += 1;
        src += stride;
        arg3 += out_stride;
    } while (rows != row_count);

    return row;
}
