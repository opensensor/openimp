int32_t interp_vert_pp_4_32x48(int32_t arg1, int32_t arg2, char *arg3, int32_t arg4, int32_t arg5)
{
    int32_t result;
    int32_t i;
    int32_t neg_arg2;
    int32_t neg_arg2_shifted;
    int32_t chroma_index;
    int16_t *coeff;
    char *src0;
    char *src1;
    char *src2;
    char *src3;
    char *dst;
    char *end;
    char *row_src;
    char *row_dst;
    uint32_t p0;
    uint32_t p1;
    uint32_t p2;
    uint32_t p3;
    int16_t c0;
    int16_t c1;
    int16_t c2;
    int16_t c3;
    int64_t acc;
    int32_t lo;
    uint32_t u;
    int32_t shifted;
    int32_t value;

    chroma_index = arg5 << 3;
    coeff = (int16_t *)((char *)chroma_index + chroma_index);
    neg_arg2 = -arg2;
    neg_arg2_shifted = neg_arg2 << 1;
    src0 = (char *)arg1 - arg2;
    i = 48;
    result = 0;

    while (i != 0) {
        src1 = src0 + arg2;
        src2 = src1 + arg2;
        src3 = src2 + arg2;
        dst = arg3;
        end = src0 + 32;

        while (1) {
            p0 = (uint32_t)(uint8_t)*src0;
            c0 = coeff[0];
            p1 = (uint32_t)(uint8_t)*src1;
            c1 = coeff[1];
            p2 = (uint32_t)(uint8_t)*src2;
            c2 = coeff[2];
            p3 = (uint32_t)(uint8_t)*src3;
            c3 = coeff[3];

            src0++;
            src1++;
            src2++;
            src3++;

            acc = (int64_t)(int32_t)p1 * (int32_t)c1;
            acc += (int64_t)(int32_t)p0 * (int32_t)c0;
            acc += (int64_t)(int32_t)p2 * (int32_t)c2;
            acc += (int64_t)(int32_t)p3 * (int32_t)c3;

            lo = (int32_t)acc;
            u = (uint32_t)lo + 32u;
            shifted = (int32_t)(u >> 6);
            value = (int16_t)shifted;

            if (value >= 0) {
                if (value >= 256) {
                    value = 255;
                }
                *dst = (char)value;
                dst++;
                if (end == src0) {
                    break;
                }
            } else {
                value = 0;
                *dst = (char)value;
                dst++;
                if (end == src0) {
                    break;
                }
            }
        }

        i--;
        src0 = src3 + neg_arg2_shifted;
        arg3 += arg4;
    }

    return result;
}
