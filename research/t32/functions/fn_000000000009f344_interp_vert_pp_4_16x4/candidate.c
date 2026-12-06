extern unsigned char g_chromaFilter[];
int32_t interp_vert_pp_4_16x4(char *arg1, int32_t arg2, char *arg3, int32_t arg4, int32_t arg5)
{
    char *src;
    char *dst;
    char *p0;
    char *p1;
    char *p2;
    char *p3;
    char *end;
    char *out;
    int32_t stride;
    int32_t out_stride;
    int32_t filter_index;
    int32_t rows;
    int32_t result;
    int32_t value;
    int32_t clamp;
    int32_t neg_stride;
    int32_t row_step;
    int16_t *filter;
    int16_t c0;
    int16_t c1;
    int16_t c2;
    int16_t c3;
    uint8_t s0;
    uint8_t s1;
    uint8_t s2;
    uint8_t s3;
    int64_t acc;

    filter_index = arg5;
    stride = arg2;
    out_stride = arg4;
    dst = arg3;
    src = arg1 - stride;
    rows = 4;
    result = 0;
    neg_stride = (int32_t)(-(uint32_t)stride);
    row_step = neg_stride << 1;
    filter = (int16_t *)((char *)g_chromaFilter + (filter_index << 3));

outer:
    p0 = src;
    p1 = src + stride;
    p2 = p1 + stride;
    p3 = p2 + stride;
    out = dst;
    end = src + 16;

inner:
    s0 = (uint8_t)*p0;
    s1 = (uint8_t)*p1;
    s2 = (uint8_t)*p2;
    s3 = (uint8_t)*p3;

    c0 = filter[0];
    c1 = filter[1];
    c2 = filter[2];
    c3 = filter[3];

    acc = (int64_t)s1 * (int64_t)c1;
    acc += (int64_t)s0 * (int64_t)c0;
    acc += (int64_t)s2 * (int64_t)c2;
    acc += (int64_t)s3 * (int64_t)c3;

    value = (int32_t)((acc + 32) >> 6);
    value = (int16_t)value;

    if (value >= 0) {
        result = value;
        if (result >= 256) {
            result = 255;
        }
        *out = (char)result;
        out = out + 1;
        if (end == src) {
            goto done_inner;
        }
    } else {
        result = 0;
        *out = (char)result;
        out = out + 1;
        if (end != src) {
            goto next_inner;
        }
        goto done_inner;
    }

next_inner:
    src = src + 1;
    p0 = p0 + 1;
    p1 = p1 + 1;
    p2 = p2 + 1;
    p3 = p3 + 1;
    goto inner;

done_inner:
    rows = rows - 1;
    src = p3 + row_step;
    dst = dst + out_stride;
    if (rows != 0) {
        goto outer;
    }

    return result;
}
