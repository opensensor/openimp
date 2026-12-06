extern unsigned char g_chromaFilter[];
int32_t interp_vert_pp_4_8x12(int32_t arg1, int32_t arg2, char *arg3, int32_t arg4, int32_t arg5)
{
    int32_t result;
    int32_t i;
    int32_t neg_arg2;
    int32_t step;
    int32_t filter_index;
    int32_t clamp_limit;
    char *src0;
    char *src1;
    char *src2;
    char *src3;
    char *dst;
    char *end;
    char *row0;
    char *row1;
    char *row2;
    char *row3;
    int16_t *filter;
    int16_t c0;
    int16_t c1;
    int16_t c2;
    int16_t c3;
    uint8_t p0;
    uint8_t p1;
    uint8_t p2;
    uint8_t p3;
    int64_t acc;
    uint32_t low32;
    uint32_t rounded;
    int32_t shifted;
    int32_t value;

    filter_index = arg5 << 3;
    filter = (int16_t *)((char *)g_chromaFilter + filter_index);
    neg_arg2 = -arg2;
    step = neg_arg2 << 1;
    row0 = (char *)arg1 - arg2;
    i = 12;
    clamp_limit = 255;

outer:
    src0 = row0;
    src1 = row0 + arg2;
    src2 = src1 + arg2;
    src3 = src2 + arg2;
    row3 = src3;
    dst = arg3;
    end = row0 + 8;

inner:
    p0 = (uint8_t)*src0;
    c1 = filter[1];
    p1 = (uint8_t)*row0;
    c0 = filter[0];
    acc = (int64_t)(int32_t)p0 * (int32_t)c1;
    p2 = (uint8_t)*src2;
    c2 = filter[2];
    p3 = (uint8_t)*src3;
    c3 = filter[3];
    row0 = row0 + 1;
    src0 = src0 + 1;
    src2 = src2 + 1;
    src3 = src3 + 1;
    acc += (int64_t)(int32_t)p1 * (int32_t)c0;
    acc += (int64_t)(int32_t)p2 * (int32_t)c2;
    acc += (int64_t)(int32_t)p3 * (int32_t)c3;
    low32 = (uint32_t)acc;
    rounded = low32 + 32u;
    shifted = (int32_t)rounded >> 6;
    value = (int16_t)shifted;

    if (shifted >= 0) {
        if (value >= 256) {
            value = clamp_limit;
        }
        *dst = (char)value;
        dst = dst + 1;
        if (end == row0) {
            goto done_inner;
        }
        goto inner;
    }

    value = 0;
    *dst = (char)value;
    dst = dst + 1;
    if (end != row0) {
        goto inner;
    }

done_inner:
    i = i - 1;
    row0 = row3 + step;
    arg3 = arg3 + arg4;
    if (i != 0) {
        goto outer;
    }

    return value;
}
