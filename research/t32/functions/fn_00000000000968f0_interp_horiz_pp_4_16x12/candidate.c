extern unsigned char g_chromaFilter[];
int32_t interp_horiz_pp_4_16x12(void *arg1, int32_t arg2, char *arg3, int32_t arg4, int32_t arg5)
{
    char *src = (char *)arg1 - 1;
    char *dst = arg3;
    int16_t *filter = (int16_t *)((char *)g_chromaFilter + (arg5 << 3));
    int32_t rows = 12;
    int32_t result = 0;
    int32_t max_value = 255;

    while (rows != 0) {
        char *src_row = src;
        char *dst_row = dst;
        char *src_end = src + 16;

        while (1) {
            int32_t src0 = (int32_t)(uint8_t)src_row[0];
            int32_t src1 = (int32_t)(uint8_t)src_row[1];
            int32_t src2 = (int32_t)(uint8_t)src_row[2];
            int32_t src3 = (int32_t)(uint8_t)src_row[3];

            int32_t coef0 = (int32_t)filter[0];
            int32_t coef1 = (int32_t)filter[1];
            int32_t coef2 = (int32_t)filter[2];
            int32_t coef3 = (int32_t)filter[3];

            int64_t acc = (int64_t)src1 * (int64_t)coef1;
            acc += (int64_t)src0 * (int64_t)coef0;
            acc += (int64_t)src2 * (int64_t)coef2;
            acc += (int64_t)src3 * (int64_t)coef3;

            int32_t value = (int32_t)((acc + 32) >> 6);
            int32_t signed16 = (int32_t)(int16_t)value;

            if (signed16 >= 0) {
                if (signed16 >= 256) {
                    value = max_value;
                }

                *dst_row = (char)value;
                src_row++;
                dst_row++;

                if (src_row == src_end) {
                    result = value;
                    break;
                }

                result = value;
            } else {
                value = 0;
                *dst_row = (char)value;
                src_row++;
                dst_row++;

                if (src_row == src_end) {
                    result = value;
                    break;
                }

                result = value;
            }
        }

        rows--;
        src += arg2;
        dst += arg4;
    }

    return result;
}
