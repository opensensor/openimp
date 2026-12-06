extern unsigned char g_chromaFilter[];
int16_t interp_vert_ss_4_32x32(int32_t arg1, int32_t arg2, int32_t arg3, int32_t arg4, int32_t arg5)
{
    int16_t *filter;
    int16_t *src0;
    int16_t *src1;
    int16_t *src2;
    int16_t *src3;
    int16_t *dst;
    int16_t *end;
    int32_t stride;
    int32_t out_stride;
    int32_t reset_stride;
    int32_t count;
    int32_t sample0;
    int32_t sample1;
    int32_t sample2;
    int32_t sample3;
    int32_t coeff0;
    int32_t coeff1;
    int32_t coeff2;
    int32_t coeff3;
    int64_t acc;
    int32_t result;

    stride = arg2 << 1;
    reset_stride = -arg2 << 2;
    out_stride = arg4 << 1;
    filter = (int16_t *)g_chromaFilter + (arg5 << 2);
    src0 = (int16_t *)((char *)arg1 - stride);
    count = 32;

    while (count != 0) {
        src1 = (int16_t *)((char *)src0 + stride);
        src2 = (int16_t *)((char *)src1 + stride);
        src3 = (int16_t *)((char *)src2 + stride);
        dst = (int16_t *)arg3;
        end = (int16_t *)((char *)src0 + 64);

        do {
            sample0 = *src0;
            sample1 = *src1;
            sample2 = *src2;
            sample3 = *src3;
            coeff0 = filter[0];
            coeff1 = filter[1];
            coeff2 = filter[2];
            coeff3 = filter[3];

            acc = (int64_t)sample1 * (int64_t)coeff1;
            acc += (int64_t)sample0 * (int64_t)coeff0;
            acc += (int64_t)sample2 * (int64_t)coeff2;
            acc += (int64_t)sample3 * (int64_t)coeff3;

            result = (int32_t)(acc >> 6);
            *dst = (int16_t)result;

            src0 = (int16_t *)((char *)src0 + 2);
            src1 = (int16_t *)((char *)src1 + 2);
            src2 = (int16_t *)((char *)src2 + 2);
            src3 = (int16_t *)((char *)src3 + 2);
            dst = (int16_t *)((char *)dst + 2);
        } while (src0 != end);

        count -= 1;
        src0 = (int16_t *)((char *)src3 + reset_stride);
        arg3 = (int32_t)((char *)arg3 + out_stride);
    }

    return (int16_t)result;
}
