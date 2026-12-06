extern unsigned char g_chromaFilter[];
int32_t interp_vert_sp_4_32x32(int32_t arg1, int32_t arg2, char *arg3, int32_t arg4, int32_t arg5)
{
    int16_t *src;
    int16_t *src1;
    int16_t *src2;
    int16_t *src3;
    int16_t *src4;
    int16_t *src_end;
    int16_t *filter;
    char *dst;
    char *dst_row;
    int32_t stride;
    int32_t row_count;
    int32_t row_step;
    int32_t filter_offset;
    int32_t src_step;
    int32_t src_neg_step;
    int32_t acc_lo;
    int32_t acc_hi;
    int32_t product_lo;
    int32_t product_hi;
    int32_t term0;
    int32_t term1;
    int32_t term2;
    int32_t term3;
    int32_t coeff0;
    int32_t coeff1;
    int32_t coeff2;
    int32_t coeff3;
    int32_t sample0;
    int32_t sample1;
    int32_t sample2;
    int32_t sample3;
    int32_t value;
    int32_t result;
    int32_t clamp;
    int64_t acc;

    src = (int16_t *)arg1 - arg2;
    src_step = arg2 << 1;
    src_neg_step = -(arg2 << 2);
    filter_offset = arg5 << 3;
    filter = (int16_t *)((char *)g_chromaFilter + filter_offset);
    dst_row = arg3;
    stride = arg4;
    row_count = 32;
    result = 0;

outer_loop:
    src1 = (int16_t *)((char *)src + src_step);
    src2 = (int16_t *)((char *)src1 + src_step);
    src3 = (int16_t *)((char *)src2 + src_step);
    src4 = src3;
    dst = dst_row;
    src_end = (int16_t *)((char *)src + 64);

    goto inner_loop;

positive_clamp:
    value = (int16_t)value;
    clamp = value < 256;
    if (clamp == 0) {
        value = 255;
    }
    result = value;
    *dst = (char)value;
    dst = dst + 1;
    if (src == src_end) {
        goto row_end;
    }
    goto inner_loop;

negative_clamp:
    value = 0;
    value = (int16_t)value;
    clamp = value < 256;
    if (clamp == 0) {
        value = 255;
    }
    result = value;
    *dst = (char)value;
    dst = dst + 1;
    if (src != src_end) {
        goto inner_loop;
    }
    goto row_end;

inner_loop:
    coeff1 = (int32_t)src1[0];
    coeff2 = (int32_t)filter[1];
    sample0 = (int32_t)src[0];
    coeff0 = (int32_t)filter[0];
    acc = (int64_t)coeff1 * (int64_t)coeff2;
    sample1 = (int32_t)src2[0];
    coeff3 = (int32_t)filter[2];
    sample3 = (int32_t)src4[0];
    coeff3 = (int32_t)filter[3];
    src = (int16_t *)((char *)src + 2);
    src1 = (int16_t *)((char *)src1 + 2);
    src2 = (int16_t *)((char *)src2 + 2);
    src4 = (int16_t *)((char *)src4 + 2);
    acc += (int64_t)sample0 * (int64_t
}
