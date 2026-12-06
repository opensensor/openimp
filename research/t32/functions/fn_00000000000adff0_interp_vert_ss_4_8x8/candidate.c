extern unsigned char g_chromaFilter[];
int16_t interp_vert_ss_4_8x8(int32_t arg1, int32_t arg2, int32_t arg3, int32_t arg4, int32_t arg5)
{
    int16_t *chroma;
    int16_t *src0;
    int16_t *src1;
    int16_t *src2;
    int16_t *src3;
    int16_t *dst;
    int16_t *row_end;
    int16_t *row_base;
    int32_t stride2;
    int32_t neg_stride2;
    int32_t row_step;
    int32_t rows;
    int32_t coeff0;
    int32_t coeff1;
    int32_t coeff2;
    int32_t coeff3;
    int32_t sample0;
    int32_t sample1;
    int32_t sample2;
    int32_t sample3;
    int64_t acc;
    int32_t lo;
    int16_t result;

    stride2 = arg2 << 1;
    neg_stride2 = -arg2;
    row_step = arg4 << 1;
    chroma = g_chromaFilter + (arg5 << 3);
    src0 = (int16_t *)arg1 - stride2;
    rows = 8;
    neg_stride2 <<= 2;

    while (rows != 0) {
        src1 = src0 + stride2;
        src2 = src1 + stride2;
        src3 = src2 + stride2;
        dst = (int16_t *)arg3;
        row_end = src0 + 8;

        do {
            sample1 = *src1;
            coeff1 = chroma[1];
            sample0 = *src0;
            coeff0 = chroma[0];
            acc = (int64_t)sample1 * (int64_t)coeff1;
            sample2 = *src2;
            coeff2 = chroma[2];
            sample3 = *src3;
            coeff3 = chroma[3];
            dst += 1;
            src0 += 1;
            src1 += 1;
            src2 += 1;
            src3 += 1;
            acc += (int64_t)sample0 * (int64_t)coeff0;
            acc += (int64_t)sample2 * (int64_t)coeff2;
            acc += (int64_t)sample3 * (int64_t)coeff3;
            lo = (int32_t)acc;
            result = (int16_t)(lo >> 6);
            *(dst - 1) = result;
        } while (src0 != row_end);

        rows -= 1;
        src0 = src3 + neg_stride2;
        arg3 += row_step;
    }

    return result;
}
