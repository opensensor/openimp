int32_t interp_vert_sp_4_32x16(int32_t arg1, int32_t arg2, char *arg3, int32_t arg4, int32_t arg5)
{
    int16_t *chromaFilter;
    int16_t *src0;
    int16_t *src1;
    int16_t *src2;
    int16_t *src3;
    int16_t *srcEnd;
    char *dst;
    char *dstRow;
    int32_t row;
    int32_t i;
    int32_t stride;
    int32_t negStride;
    int32_t sample0;
    int32_t sample1;
    int32_t sample2;
    int32_t sample3;
    int32_t coeff0;
    int32_t coeff1;
    int32_t coeff2;
    int32_t coeff3;
    int64_t acc;
    int32_t lo;
    int32_t shifted;
    int32_t value;
    int32_t result;

    chromaFilter = (int16_t *)__got_g_chromaFilter + (arg5 << 3);
    stride = arg2 << 1;
    negStride = -stride;
    src0 = (int16_t *)arg1 - stride;
    src1 = src0 + stride;
    src2 = src1 + stride;
    src3 = src2 + stride;
    srcEnd = src0 + 32;
    dstRow = arg3;
    row = 16;
    result = 0;

    while (row != 0) {
        dst = dstRow;
        src0 = src3 + negStride;
        src1 = src0 + stride;
        src2 = src1 + stride;
        src3 = src2 + stride;
        srcEnd = src0 + 32;

        for (i = 0; src0 != srcEnd; i++) {
            sample0 = (int32_t)src0[0];
            sample1 = (int32_t)src1[0];
            sample2 = (int32_t)src2[0];
            sample3 = (int32_t)src3[0];

            coeff0 = (int32_t)chromaFilter[0];
            coeff1 = (int32_t)chromaFilter[1];
            coeff2 = (int32_t)chromaFilter[2];
            coeff3 = (int32_t)chromaFilter[3];

            acc = (int64_t)sample1 * (int64_t)coeff1;
            acc += (int64_t)sample0 * (int64_t)coeff0;
            acc += (int64_t)sample2 * (int64_t)coeff2;
            acc += (int64_t)sample3 * (int64_t)coeff3;

            lo = (int32_t)acc;
            lo = (int32_t)((uint32_t)lo + 0x80800u);
            shifted = lo >> 12;
            shifted = (int16_t)shifted;

            if (shifted >= 0) {
                value = shifted;
                if (value >= 256) {
                    value = 255;
                }
            } else {
                value = 0;
            }

            result = value;
            ((void **)dst)[0] = (char)value;
            dst++;

            src0++;
            src1++;
            src2++;
            src3++;
        }

        row--;
        dstRow += arg4;
    }

    return result;
}
