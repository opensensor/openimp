extern unsigned char g_chromaFilter[];
char *interp_horiz_ps_4_8x8(void *arg1, int32_t arg2, int32_t arg3, int32_t arg4, int32_t arg5, int32_t arg6)
{
    int16_t *coeff = (int16_t *)((char *)g_chromaFilter + (arg5 << 3));
    char *row = (char *)arg1 - 1;
    int32_t rows;
    int32_t row_stride = arg2;
    int32_t out_stride = arg4 << 1;
    int32_t row_index = 0;
    char *src;
    int16_t *dst;
    char *src_end;
    char *p;
    int64_t acc;
    int32_t out;

    if (arg6 == 0) {
        rows = 8;
    } else {
        row -= row_stride;
        rows = 11;
    }

    while (row_index != rows) {
        src = row;
        dst = (int16_t *)arg3;
        src_end = row + 8;

        while (src != src_end) {
            acc = (int64_t)(int32_t)(uint8_t)src[1] * (int32_t)coeff[1];
            acc += (int64_t)(int32_t)(uint8_t)src[0] * (int32_t)coeff[0];
            acc += (int64_t)(int32_t)(uint8_t)src[2] * (int32_t)coeff[2];
            acc += (int64_t)(int32_t)(uint8_t)src[3] * (int32_t)coeff[3];

            out = (int32_t)acc - 8192;
            *dst = (int16_t)out;

            dst++;
            src++;
        }

        row_index++;
        row += row_stride;
        arg3 += out_stride;
    }

    return src;
}
