extern unsigned char g_chromaFilter[];
int32_t interp_vert_pp_4_64x32(int32_t arg1, int32_t arg2, char *arg3, int32_t arg4, int32_t arg5)
{
    int32_t result;
    int32_t i;
    int32_t neg_arg2;
    int32_t stride_back;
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
    int32_t shifted;
    int32_t value;

    chroma_index = arg5 << 3;
    chroma_filter = (int16_t *)((char *)&g_chromaFilter + chroma_index);
    neg_arg2 = -arg2;
    stride_back = neg_arg2 << 1;
    src0 = arg1 - arg2;
    src1 = src0 + arg2;
    src2 = src1 + arg2;
    src3 = src2 + arg2;
    src3_copy = src3;
    dst = arg3;
    src0_end = src0 + 0x40;
    i = 32;
    result = 0;

    while (i != 0) {
        row_src0 = src0;
        row_src1 = src1;
        row_src2 = src2;
        row_src3 = src3;
        row_dst = dst;
        src0_end = src0 + 0x40;

        while (1) {
            sample0 = (uint8_t)*row_src0;
            coeff1 = chroma_filter[1];
            sample1 = (uint8_t)*row_src1;
            coeff2 = chroma_filter[2];
            sample2 = (uint8_t)*row_src2;
            coeff3 = chroma_filter[3];
            sample3 = (uint8_t)*row_src3;
            coeff0 = chroma_filter[0];

            row_src0++;
            row_src1++;
            row_src2++;
            row_src3++;

            acc = (int64_t)sample0 * (int64_t)coeff0;
            acc += (int64_t)sample1 * (int64_t)coeff1;
            acc += (int64_t)sample2 * (int64_t)coeff2;
            acc += (int64_t)sample3 * (int64_t)coeff3;

            lo = (int32_t)acc;
            lo += 32;
            shifted = lo >> 6;
            value = (int16_t)shifted;

            if (value >= 0) {
                result = value;
                if (result >= 0x100) {
                    result = 0xff;
                }
                *row_dst = (char)result;
                row_dst++;
                if (src0_end == row_src0) {
                    break;
                }
            } else {
                result = 0;
                *row_dst = (char)result;
                row_dst++;
                if (src0_end == row_src0) {
                    break;
                }
            }
        }

        i--;
        src0 = src3 + stride_back;
        src1 = src0 + arg2;
        src2 = src1 + arg2;
        src3 = src2 + arg2;
        dst = arg3 + arg4;
    }

    return result;
}
