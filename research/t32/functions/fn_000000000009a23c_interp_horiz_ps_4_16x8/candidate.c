extern unsigned char g_chromaFilter[];
char *interp_horiz_ps_4_16x8(char *arg1, int32_t arg2, int16_t *arg3, int32_t arg4, int32_t arg5, int32_t arg6)
{
    int16_t *coeff = (int16_t *)((char *)g_chromaFilter + ((uint32_t)arg5 << 3));
    char *row = arg1 - 1;
    int32_t rows = 8;
    int32_t row_step = arg4 << 1;
    int32_t row_count = 0;
    char *src;
    int16_t *dst;
    char *src_end;
    int32_t c0;
    int32_t c1;
    int32_t c2;
    int32_t c3;
    uint32_t s0;
    uint32_t s1;
    uint32_t s2;
    uint32_t s3;
    int64_t acc;
    int16_t out;

    if (arg6 != 0) {
        row -= arg2;
        rows = 11;
    }

    while (row_count != rows) {
        src = row;
        dst = arg3;
        src_end = row + 16;

        while (src != src_end) {
            s1 = (uint8_t)src[1];
            c1 = (int16_t)((char *)coeff)[2];
            s0 = (uint8_t)src[0];
            c0 = (int16_t)((char *)coeff)[0];
            s2 = (uint8_t)src[2];
            c2 = (int16_t)((char *)coeff)[4];
            s3 = (uint8_t)src[3];
            c3 = (int16_t)((char *)coeff)[6];

            acc = (int64_t)s1 * (int64_t)c1;
            acc += (int64_t)s0 * (int64_t)c0;
            acc += (int64_t)s2 * (int64_t)c2;
            acc += (int64_t)s3 * (int64_t)c3;

            out = (int16_t)(acc - 0x2000);
            *dst = out;

            dst += 1;
            src += 1;
        }

        row_count += 1;
        row += arg2;
        arg3 += row_step;
    }

    return src;
}
