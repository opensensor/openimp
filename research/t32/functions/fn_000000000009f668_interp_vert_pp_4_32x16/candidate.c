extern unsigned char g_chromaFilter[];
int32_t interp_vert_pp_4_32x16(int32_t arg1, int32_t arg2, char *arg3, int32_t arg4, int32_t arg5)
{
    int32_t result;
    int32_t row_count;
    int32_t stride;
    int32_t stride_delta;
    int32_t row_stride;
    char *src0;
    char *src1;
    char *src2;
    char *src3;
    char *dst;
    char *dst_end;
    char *row_end;
    int16_t *coeff;
    int64_t acc;
    int32_t value;
    int32_t clamp;

    coeff = (int16_t *)((char *)g_chromaFilter + (arg5 << 3));
    stride = arg2;
    stride_delta = -stride;
    src0 = (char *)(arg1 - stride);
    row_count = 16;

    while (row_count != 0) {
        src1 = src0 + stride;
        src2 = src1 + stride;
        src3 = src2 + stride;
        row_end = src3;
        dst = arg3;
        dst_end = src0 + 32;

        while (1) {
            acc = (int64_t)(uint8_t)*src1 * (int64_t)coeff[1];
            acc += (int64_t)(uint8_t)*src0 * (int64_t)coeff[0];
            acc += (int64_t)(uint8_t)*src2 * (int64_t)coeff[2];
            acc += (int64_t)(uint8_t)*src3 * (int64_t)coeff[3];

            src0++;
            src1++;
            src2++;
            src3++;

            value = (int32_t)((int32_t)(acc + 32) >> 6);
            value = (int16_t)value;

            if (value >= 0) {
                result = value;
                clamp = (result < 256) ? 1 : 0;
                if (clamp == 0) {
                    result = 255;
                }
                *dst = (char)result;
                dst++;

                if (dst_end == src0) {
                    break;
                }
            } else {
                result = 0;
                *dst = (char)result;
                dst++;

                if (dst_end != src0) {
                    continue;
                }
                break;
            }
        }

        row_count--;
        src0 = row_end + (stride_delta << 1);
        arg3 += arg4;
    }

    return result;
}
