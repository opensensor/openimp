extern unsigned char g_chromaFilter[];
int32_t interp_horiz_pp_4_8x6(void *arg1, int32_t arg2, char *arg3, int32_t arg4, int32_t arg5)
{
    char *src = (char *)arg1 - 1;
    char *dst = arg3;
    int16_t *filter = g_chromaFilter + (arg5 << 3);
    int32_t result = 0;
    int32_t rows = 6;

    while (rows != 0) {
        char *src_row = src;
        char *dst_row = dst;
        char *src_end = src + 8;

        while (1) {
            int32_t acc;
            int32_t value;
            int32_t signed_value;

            acc = (int32_t)(uint8_t)src_row[1] * (int32_t)filter[1];
            acc += (int32_t)(uint8_t)src_row[0] * (int32_t)filter[0];
            acc += (int32_t)(uint8_t)src_row[2] * (int32_t)filter[2];
            acc += (int32_t)(uint8_t)src_row[3] * (int32_t)filter[3];

            value = (acc + 32) >> 6;
            signed_value = (int16_t)value;

            if (signed_value >= 0) {
                value &= 0xff;
                if (signed_value >= 256) {
                    value = 255;
                }
                result = value;
            } else {
                result = 0;
            }

            src_row++;
            *dst_row = (char)result;
            dst_row++;

            if (src_row == src_end) {
                break;
            }
        }

        rows--;
        src += arg2;
        dst += arg4;
    }

    return result;
}
