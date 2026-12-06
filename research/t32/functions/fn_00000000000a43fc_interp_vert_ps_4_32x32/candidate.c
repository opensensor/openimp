extern unsigned char g_chromaFilter[];
int32_t interp_vert_ps_4_32x32(int32_t arg1, int32_t arg2, int32_t arg3, int32_t arg4, int32_t arg5)
{
    int16_t *filter;
    uint8_t *j;
    uint8_t *t5;
    uint8_t *t4;
    uint8_t *s2;
    uint8_t *t7;
    uint8_t *t9;
    int16_t *out;
    int32_t i;
    int32_t neg_stride;
    int32_t out_stride;
    int32_t result;
    int64_t acc;

    filter = g_chromaFilter + (arg5 << 3);
    neg_stride = -arg2;
    out_stride = arg4 << 1;
    j = (uint8_t *)arg1 - arg2;
    out = (int16_t *)arg3;
    i = 32;
    neg_stride <<= 1;

    while (i != 0) {
        t5 = j + arg2;
        t4 = t5 + arg2;
        s2 = t4 + arg2;
        t7 = s2;
        t9 = j + 32;

        do {
            acc = (int64_t)(int32_t)*t5 * (int32_t)filter[1];
            acc += (int64_t)(int32_t)*j * (int32_t)filter[0];
            acc += (int64_t)(int32_t)*t4 * (int32_t)filter[2];
            acc += (int64_t)(int32_t)*t7 * (int32_t)filter[3];

            result = (int32_t)acc - 0x2000;
            *out = (int16_t)result;

            ++j;
            ++t5;
            ++t4;
            ++t7;
            ++out;
        } while (j != t9);

        --i;
        j = s2 + neg_stride;
        out = (int16_t *)((char *)out + out_stride);
    }

    return result;
}
