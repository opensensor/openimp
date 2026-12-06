extern unsigned char g_chromaFilter[];
int32_t interp_horiz_pp_4_24x32(void *arg1, int32_t arg2, char *arg3, int32_t arg4, int32_t arg5)
{
    char *src_base;
    char *src;
    char *dst_base;
    char *dst;
    char *src_end;
    int16_t *coeff;
    int32_t rows;
    int32_t max_byte;
    int32_t acc;
    int32_t value;
    int32_t signed_value;
    int32_t in_range;
    int32_t result;

    src_base = (char *)arg1 - 1;
    coeff = (int16_t *)((char *)g_chromaFilter + (arg5 << 3));
    rows = 32;
    max_byte = 255;
    result = 0;

    while (rows != 0) {
        src = src_base;
        dst = arg3;
        src_end = src_base + 24;

        while (1) {
            acc = (int32_t)(uint8_t)src[1] * (int32_t)(int16_t)coeff[1];
            acc += (int32_t)(uint8_t)src[0] * (int32_t)(int16_t)coeff[0];
            acc += (int32_t)(uint8_t)src[2] * (int32_t)(int16_t)coeff[2];
            acc += (int32_t)(uint8_t)src[3] * (int32_t)(int16_t)coeff[3];

            value = (acc + 32) >> 6;
            signed_value = (int32_t)(int16_t)value;
            in_range = signed_value < 256;

            if (signed_value >= 0) {
                value = value & 0xff;

                if (!in_range) {
                    value = max_byte;
                }

                result = value;
                src = src + 1;
                *dst = (char)result;
                dst = dst + 1;

                if (src_end == src) {
                    break;
                }
            } else {
                result = 0;
                src = src + 1;
                *dst = 0;
                dst = dst + 1;

                if (src_end == src) {
                    break;
                }
            }
        }

        rows = rows - 1;
        src_base = src_base + arg2;
        arg3 = arg3 + arg4;
    }

    return result;
}
