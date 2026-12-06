extern unsigned char g_chromaFilter[];
char *interp_horiz_ps_4_12x16(void *arg1, int32_t arg2, int32_t arg3, int32_t arg4, int32_t arg5, int32_t arg6)
{
    char *src = (char *)arg1 - 1;
    int16_t *dst = (int16_t *)(uintptr_t)arg3;
    int16_t *filter = (int16_t *)((char *)g_chromaFilter + (arg5 << 3));
    int32_t rows = 16;
    int32_t row;
    int32_t col;
    int32_t row_count = 0;
    int32_t dst_step = arg4 << 1;
    char *src_end;
    int16_t *dst_row;
    char *src_col;
    int64_t acc;
    int32_t out;

    if (arg6 != 0) {
        src -= arg2;
        rows = 19;
    }

    for (row_count = 0; row_count != rows; row_count++) {
        src_col = src;
        dst_row = dst;
        src_end = src + 12;

        while (src_col != src_end) {
            acc = (int64_t)(int16_t)filter[1] * (uint8_t)src_col[1];
            acc += (int64_t)(int16_t)filter[0] * (uint8_t)src_col[0];
            acc += (int64_t)(int16_t)filter[2] * (uint8_t)src_col[2];
            acc += (int64_t)(int16_t)filter[3] * (uint8_t)src_col[3];

            out = (int32_t)acc - 8192;
            *dst_row = (int16_t)out;

            dst_row++;
            src_col++;
        }

        src += arg2;
        dst = (int16_t *)((char *)dst + dst_step);
    }

    return src_col;
}
