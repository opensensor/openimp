extern unsigned char g_chromaFilter[];
int32_t interp_horiz_pp_4_32x8(void *arg1, int32_t arg2, char *arg3, int32_t arg4, int32_t arg5)
{
    char *src = (char *)arg1 - 1;
    char *dst = arg3;
    int16_t *filter = (int16_t *)((char *)g_chromaFilter + ((uint32_t)arg5 << 3));
    int32_t rows = 8;
    int32_t result = 0;

    while (rows != 0) {
        char *src_row = src;
        char *dst_row = dst;
        char *src_end = src + 32;

        while (1) {
            int64_t acc = 0;

            acc += (int64_t)(uint8_t)src_row[1] * (int64_t)filter[1];
            acc += (int64_t)(uint8_t)src_row[0] * (int64_t)filter[0];
            acc += (int64_t)(uint8_t)src_row[2] * (int64_t)filter[2];
            acc += (int64_t)(uint8_t)src_row[3] * (int64_t)filter[3];

            int32_t val = (int32_t)acc;
            val += 32;
            val >>= 6;

            int32_t signed16 = (int16_t)val;

            if (signed16 >= 0) {
                if (signed16 >= 256) {
                    result = 255;
                } else {
                    result = val & 0xff;
                }

                *dst_row = (char)result;
                src_row++;
                dst_row++;

                if (src_row == src_end) {
                    break;
                }
            } else {
                result = 0;

                *dst_row = 0;
                src_row++;
                dst_row++;

                if (src_row == src_end) {
                    break;
                }
            }
        }

        rows--;
        src += arg2;
        dst += arg4;
    }

    return result;
}
