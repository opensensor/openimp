extern unsigned char g_chromaFilter[];
int32_t interp_vert_pp_4_48x64(int32_t arg1, int32_t arg2, char *arg3, int32_t arg4, int32_t arg5)
{
    int32_t result;
    int32_t i;
    int32_t neg_step;
    int32_t row_step;
    int32_t src0;
    int32_t src1;
    int32_t src2;
    int32_t src3;
    int32_t src_end;
    char *dst;
    char *dst_row;
    int16_t *coeff;
    int16_t c0;
    int16_t c1;
    int16_t c2;
    int16_t c3;
    uint8_t p0;
    uint8_t p1;
    uint8_t p2;
    uint8_t p3;
    int64_t acc;
    int32_t value;
    int32_t clamp;

    coeff = (int16_t *)((char *)g_chromaFilter + (arg5 << 3));
    src0 = arg1 - arg2;
    neg_step = -arg2;
    row_step = neg_step << 1;
    dst_row = arg3;
    result = 0;

    for (i = 64; i != 0; i--) {
        src1 = src0 + arg2;
        src2 = src1 + arg2;
        src3 = src2 + arg2;
        dst = dst_row;
        src_end = src0 + 48;

        while (1) {
            p1 = *(uint8_t *)src1;
            c1 = *(int16_t *)((char *)coeff + 2);
            p0 = *(uint8_t *)src0;
            c0 = *(int16_t *)coeff;
            acc = (int64_t)p1 * (int64_t)c1;
            p2 = *(uint8_t *)src2;
            c2 = *(int16_t *)((char *)coeff + 4);
            p3 = *(uint8_t *)src3;
            c3 = *(int16_t *)((char *)coeff + 6);

            src0++;
            src1++;
            src2++;
            src3++;

            acc += (int64_t)p0 * (int64_t)c0;
            acc += (int64_t)p2 * (int64_t)c2;
            acc += (int64_t)p3 * (int64_t)c3;

            value = (int32_t)acc;
            value = (value + 32) >> 6;
            value = (int16_t)value;

            if (value >= 0) {
                result = value;
                clamp = (result < 256);
                if (clamp == 0) {
                    result = 255;
                }
                *dst = (char)result;
                dst++;
                if (src_end == src0) {
                    break;
                }
            } else {
                result = 0;
                clamp = (result < 256);
                if (clamp == 0) {
                    result = 255;
                }
                *dst = (char)result;
                dst++;
                if (src_end != src0) {
                    continue;
                }
                break;
            }
        }

        src0 = src3 + row_step;
        dst_row += arg4;
    }

    return result;
}
