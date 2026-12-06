extern unsigned char g_chromaFilter[];
int32_t interp_vert_ps_4_16x12(int32_t arg1, int32_t arg2, int32_t arg3, int32_t arg4, int32_t arg5)
{
    int32_t i;
    int32_t neg_stride2;
    int32_t out_stride2;
    int32_t filter_index;
    int16_t *filter;
    char *src;
    char *src1;
    char *src2;
    char *src3;
    char *src4;
    char *src_end;
    int16_t *dst;
    int32_t acc;
    int32_t v0;
    int32_t t1;
    int32_t t2;
    int32_t t3;
    int32_t t8;
    int32_t v1;

    filter_index = arg5 << 3;
    neg_stride2 = -arg2;
    out_stride2 = arg4 << 1;
    filter = (int16_t *)((char *)g_chromaFilter + filter_index);
    src = (char *)arg1 - arg2;
    i = 12;
    neg_stride2 <<= 1;

outer:
    src1 = src + arg2;
    src2 = src1 + arg2;
    src3 = src2 + arg2;
    src4 = src3;
    dst = (int16_t *)arg3;
    src_end = src + 16;

inner:
    t3 = *(uint8_t *)src1;
    t1 = *(int16_t *)((char *)filter + 2);
    t2 = *(uint8_t *)src;
    t8 = *(int16_t *)filter;
    acc = t3 * t1;
    t1 = *(uint8_t *)src2;
    t3 = *(int16_t *)((char *)filter + 4);
    v1 = *(uint8_t *)src4;
    v0 = *(int16_t *)((char *)filter + 6);
    dst = (int16_t *)((char *)dst + 2);
    src = src + 1;
    src1 = src1 + 1;
    src2 = src2 + 1;
    src4 = src4 + 1;
    acc += t2 * t8;
    acc += t1 * t3;
    acc += v1 * v0;
    v0 = acc - 8192;
    if (src != src_end) {
        *(int16_t *)((char *)dst - 2) = (int16_t)v0;
        goto inner;
    }
    *(int16_t *)((char *)dst - 2) = (int16_t)v0;
    i -= 1;
    src = src3 + neg_stride2;
    arg3 += out_stride2;
    if (i != 0) {
        goto outer;
    }
    return v0;
}
