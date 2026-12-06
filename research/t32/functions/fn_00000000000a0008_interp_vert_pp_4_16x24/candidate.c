extern unsigned char g_chromaFilter[];
int32_t interp_vert_pp_4_16x24(int32_t arg1, int32_t arg2, char *arg3, int32_t arg4, int32_t arg5)
{
    int16_t *chroma;
    char *src0;
    char *src1;
    char *src2;
    char *src3;
    char *dst;
    char *dst_end;
    char *row_end;
    int32_t neg_stride;
    int32_t row_step;
    int32_t rows;
    int32_t max_byte;
    int32_t result;
    int32_t coeff0;
    int32_t coeff1;
    int32_t coeff2;
    int32_t coeff3;
    int32_t sample0;
    int32_t sample1;
    int32_t sample2;
    int32_t sample3;
    int64_t acc;
    int32_t value;

    chroma = g_chromaFilter + (arg5 << 3);
    neg_stride = -arg2;
    src0 = arg1 - arg2;
    rows = 24;
    max_byte = 255;
    neg_stride <<= 1;

interp_vert_pp_4_16x24_row:
    src1 = src0 + arg2;
    src2 = src1 + arg2;
    src3 = src2 + arg2;
    row_end = src3;
    dst = arg3;
    dst_end = src0 + 16;

interp_vert_pp_4_16x24_inner:
    sample1 = *(uint8_t *)src1;
    coeff1 = *(int16_t *)((char *)chroma + 2);
    sample0 = *(uint8_t *)src0;
    coeff0 = *(int16_t *)chroma;
    acc = (int64_t)sample1 * coeff1;
    sample2 = *(uint8_t *)src2;
    coeff2 = *(int16_t *)((char *)chroma + 4);
    sample3 = *(uint8_t *)row_end;
    coeff3 = *(int16_t *)((char *)chroma + 6);
    src0++;
    src1++;
    src2++;
    row_end++;
    acc += (int64_t)sample0 * coeff0;
    acc += (int64_t)sample2 * coeff2;
    acc += (int64_t)sample3 * coeff3;
    value = (int32_t)acc;
    value += 32;
    value >>= 6;
    value = (int16_t)value;

    if (value >= 0) {
        result = (int16_t)value;
        if (result >= 256)
            result = max_byte;
        *dst = (char)result;
        dst++;
        if (dst_end == src0)
            goto interp_vert_pp_4_16x24_next_row;
        goto interp_vert_pp_4_16x24_inner;
    }

    result = 0;
    if (result >= 256)
        result = max_byte;
    *dst = (char)result;
    dst++;
    if (dst_end != src0)
        goto interp_vert_pp_4_16x24_inner;

interp_vert_pp_4_16x24_next_row:
    rows--;
    src0 = src3 + neg_stride;
    arg3 += arg4;
    if (rows != 0)
        goto interp_vert_pp_4_16x24_row;

    return result;
}
