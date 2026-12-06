extern unsigned char g_chromaFilter[];
int32_t interp_vert_ps_4_32x16(int32_t arg1, int32_t arg2, int32_t arg3, int32_t arg4, int32_t arg5)
{
    int32_t i;
    int32_t j;
    int32_t stride;
    int32_t out_stride;
    int32_t neg_stride2;
    int32_t out_stride2;
    int32_t filter_index;
    int16_t *filter;
    int32_t p0;
    int32_t p1;
    int32_t p2;
    int32_t p3;
    int32_t out;
    int32_t end;
    int32_t b0;
    int32_t b1;
    int32_t b2;
    int32_t b3;
    int32_t c0;
    int32_t c1;
    int32_t c2;
    int32_t c3;
    int64_t acc;
    int32_t result;

    stride = arg2;
    out_stride = arg4;
    filter_index = arg5;
    filter = (int16_t *)((char *)g_chromaFilter + (filter_index << 3));
    j = arg1 - stride;
    out_stride2 = out_stride << 1;
    neg_stride2 = (-stride) << 1;
    i = 16;

outer:
    p0 = j;
    p1 = p0 + stride;
    p2 = p1 + stride;
    p3 = p2 + stride;
    out = arg3;
    end = p0 + 32;

inner:
    b0 = *(uint8_t *)p0;
    c0 = *(int16_t *)filter;
    b1 = *(uint8_t *)p1;
    c1 = *(int16_t *)((char *)filter + 2);
    b2 = *(uint8_t *)p2;
    c2 = *(int16_t *)((char *)filter + 4);
    b3 = *(uint8_t *)p3;
    c3 = *(int16_t *)((char *)filter + 6);

    acc = (int64_t)b1 * (int64_t)c1;
    acc += (int64_t)b0 * (int64_t)c0;
    acc += (int64_t)b2 * (int64_t)c2;
    acc += (int64_t)b3 * (int64_t)c3;

    out += 2;
    p0 += 1;
    p1 += 1;
    p2 += 1;
    p3 += 1;

    result = (int32_t)(acc - 8192);
    *(int16_t *)((char *)out - 2) = (int16_t)result;

    if (p0 != end)
        goto inner;

    i -= 1;
    j = p3 + neg_stride2;
    arg3 += out_stride2;

    if (i != 0)
        goto outer;

    return result;
}
