extern unsigned char g_chromaFilter[];
int32_t interp_vert_pp_4_12x32(int32_t arg1, int32_t arg2, char *arg3, int32_t arg4, int32_t arg5)
{
    int16_t *coeff;
    char *src0;
    char *src1;
    char *src2;
    char *src3;
    char *dst;
    char *end;
    char *row_end;
    int32_t row_step;
    int32_t count;
    int32_t result;
    int64_t acc;
    int32_t value;

    coeff = g_chromaFilter + (arg5 << 3);
    src0 = (char *)arg1 - arg2;
    row_step = -arg2 << 1;
    count = 32;
    result = 0;

    while (count != 0) {
        src1 = src0 + arg2;
        src2 = src1 + arg2;
        src3 = src2 + arg2;
        dst = arg3;
        end = src0 + 12;

        while (1) {
            acc = (int64_t)(int32_t)(uint8_t)*src1 * (int32_t)coeff[1];
            acc += (int64_t)(int32_t)(uint8_t)*src0 * (int32_t)coeff[0];
            acc += (int64_t)(int32_t)(uint8_t)*src2 * (int32_t)coeff[2];
            acc += (int64_t)(int32_t)(uint8_t)*src3 * (int32_t)coeff[3];

            src0++;
            src1++;
            src2++;
            src3++;

            value = (int32_t)((int32_t)(acc + 32) >> 6);
            value = (int16_t)value;

            if (value >= 0) {
                result = value;
                if (result >= 256) {
                    result = 255;
                }
                *dst = (char)result;
                dst++;

                if (end == src0) {
                    break;
                }
            } else {
                result = 0;
                *dst = (char)result;
                dst++;

                if (end != src0) {
                    continue;
                }
                break;
            }
        }

        count--;
        src0 = src3 + row_step;
        arg3 += arg4;
    }

    return result;
}
