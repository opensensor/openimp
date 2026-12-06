extern unsigned char g_chromaFilter[];
int32_t interp_vert_pp_4_24x64(int32_t arg1, int32_t arg2, char *arg3, int32_t arg4, int32_t arg5)
{
    int32_t result;
    int32_t i;
    int32_t neg_arg2;
    int32_t neg_arg2_shifted;
    int32_t chroma_index;
    int16_t *chroma_filter;
    char *src0;
    char *src1;
    char *src2;
    char *src3;
    char *src3_copy;
    char *dst;
    char *src0_end;
    char *row_src0;
    char *row_src1;
    char *row_src2;
    char *row_src3;
    char *row_dst;
    uint8_t p0;
    uint8_t p1;
    uint8_t p2;
    uint8_t p3;
    int16_t c0;
    int16_t c1;
    int16_t c2;
    int16_t c3;
    int64_t acc;
    int32_t val;
    int32_t clamp_val;

    chroma_index = arg5 << 3;
    chroma_filter = (int16_t *)((char *)g_chromaFilter + chroma_index);
    neg_arg2 = -arg2;
    neg_arg2_shifted = neg_arg2 << 1;
    row_src0 = (char *)arg1 - arg2;
    i = 64;

outer_loop:
    src0 = row_src0;
    src1 = src0 + arg2;
    src2 = src1 + arg2;
    src3 = src2 + arg2;
    src3_copy = src3;
    dst = arg3;
    src0_end = src0 + 24;

inner_loop:
    p1 = (uint8_t)*src1;
    c1 = chroma_filter[1];
    p0 = (uint8_t)*src0;
    c0 = chroma_filter[0];
    acc = (int64_t)p1 * (int64_t)c1;
    p2 = (uint8_t)*src2;
    c2 = chroma_filter[2];
    p3 = (uint8_t)*src3_copy;
    c3 = chroma_filter[3];

    src0 = src0 + 1;
    src1 = src1 + 1;
    src2 = src2 + 1;
    src3_copy = src3_copy + 1;

    acc += (int64_t)p0 * (int64_t)c0;
    acc += (int64_t)p2 * (int64_t)c2;
    acc += (int64_t)p3 * (int64_t)c3;

    val = (int32_t)acc;
    val = val + 32;
    val = val >> 6;
    val = (int16_t)val;

    if (val >= 0) {
        clamp_val = val;
        if (clamp_val >= 256) {
            clamp_val = 255;
        }
        *dst = (char)clamp_val;
        dst = dst + 1;
        if (src0_end == src0) {
            goto end_inner;
        }
        goto inner_loop;
    }

    clamp_val = 0;
    *dst = (char)clamp_val;
    dst = dst + 1;
    if (src0_end != src0) {
        goto inner_loop;
    }

end_inner:
    i = i - 1;
    row_src0 = src3 + neg_arg2_shifted;
    arg3 = arg3 + arg4;
    if (i != 0) {
        goto outer_loop;
    }

    return result;
}
