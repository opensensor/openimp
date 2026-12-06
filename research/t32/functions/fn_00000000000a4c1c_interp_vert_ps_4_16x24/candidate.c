extern unsigned char g_chromaFilter[];
int32_t interp_vert_ps_4_16x24(int32_t arg1, int32_t arg2, int32_t arg3, int32_t arg4, int32_t arg5)
{
    int16_t *coeff;
    int16_t *out;
    unsigned char *src0;
    unsigned char *src1;
    unsigned char *src2;
    unsigned char *src3;
    unsigned char *end;
    unsigned char *row;
    int32_t i;
    int32_t stride;
    int32_t out_stride;
    int32_t neg_stride;
    int32_t result;
    int64_t acc;

    coeff = (int16_t *)g_chromaFilter + (arg5 << 2);
    row = (unsigned char *)(uintptr_t)arg1 - arg2;
    out_stride = arg4 << 1;
    neg_stride = -arg2 << 1;
    result = 0;

    for (i = 24; i != 0; i--) {
        src0 = row;
        src1 = src0 + arg2;
        src2 = src1 + arg2;
        src3 = src2 + arg2;
        out = (int16_t *)(uintptr_t)arg3;
        end = src0 + 16;

        do {
            acc = (int64_t)coeff[1] * (int64_t)*src1;
            acc += (int64_t)coeff[0] * (int64_t)*src0;
            acc += (int64_t)coeff[2] * (int64_t)*src2;
            acc += (int64_t)coeff[3] * (int64_t)*src3;

            result = (int32_t)acc - 8192;
            *out = (int16_t)result;

            src0++;
            src1++;
            src2++;
            src3++;
            out++;
        } while (src0 != end);

        row = src2 + neg_stride;
        arg3 += out_stride;
    }

    return result;
}
