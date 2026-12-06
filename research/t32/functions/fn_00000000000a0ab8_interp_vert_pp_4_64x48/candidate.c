int32_t interp_vert_pp_4_64x48(int32_t arg1, int32_t arg2, char *arg3,
                               int32_t arg4, int32_t arg5)
{
    int i = 0;
    const int16_t *chroma_filter = (const int16_t *)(arg1 + arg5);
    char *src = (char *)(arg1 - arg2);
    char *dst = arg3;
    int32_t result = 0;

    chroma_filter = (const int16_t *)((const char *)chroma_filter + (arg5 << 3));

    for (int32_t i = 48; i != 0; i--) {
        char *row1 = src + arg2;
        char *row2 = row1 + arg2;
        char *row3 = row2 + arg2;
        char *tap3 = row3;
        char *out = dst;
        char *end = src + 64;

        while (1) {
            int32_t acc = (int32_t)(uint8_t)*row1 * chroma_filter[1]
                        + (int32_t)(uint8_t)*src  * chroma_filter[0]
                        + (int32_t)(uint8_t)*row2 * chroma_filter[2]
                        + (int32_t)(uint8_t)*tap3 * chroma_filter[3];
            int32_t v = (int16_t)((acc + 32) >> 6);

            src++;
            row1++;
            row2++;
            tap3++;

            if (v < 0)
                v = 0;
            if (v >= 256)
                v = 255;

            *out++ = (char)v;
            result = v;

            if (src == end)
                break;
        }

        src = row3 - (arg2 << 1);
        dst += arg4;
    }

    return result;
}
