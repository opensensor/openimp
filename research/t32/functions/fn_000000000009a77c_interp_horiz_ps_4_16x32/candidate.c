extern unsigned char g_chromaFilter[];
char *interp_horiz_ps_4_16x32(char *arg1, int32_t arg2, int16_t *arg3, int32_t arg4, int32_t arg5, int32_t arg6)
{
    int16_t *filter;
    char *row;
    char *src;
    int16_t *dst;
    char *end;
    int32_t row_count;
    int32_t rows;
    int32_t dst_step;
    int64_t acc;
    int32_t out;

    filter = (int16_t *)((char *)g_chromaFilter + (arg5 << 3));
    row = arg1 - 1;

    if (arg6 == 0) {
        row_count = 32;
    } else {
        row -= arg2;
        row_count = 35;
    }

    dst_step = arg4 << 1;

    for (rows = 0; rows != row_count; rows++) {
        src = row;
        dst = arg3;
        end = row + 16;

        do {
            acc = (int64_t)(int32_t)src[1] * (int32_t)filter[1];
            acc += (int64_t)(int32_t)src[0] * (int32_t)filter[0];
            acc += (int64_t)(int32_t)src[2] * (int32_t)filter[2];
            acc += (int64_t)(int32_t)src[3] * (int32_t)filter[3];

            out = (int32_t)(acc & 0xffffffff) - 0x2000;
            *dst = (int16_t)out;

            src++;
            dst++;
        } while (src != end);

        row += arg2;
        arg3 = (int16_t *)((char *)arg3 + dst_step);
    }

    return src;
}
