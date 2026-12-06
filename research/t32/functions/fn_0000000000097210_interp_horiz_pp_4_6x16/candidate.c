extern unsigned char g_chromaFilter[];
int32_t interp_horiz_pp_4_6x16(void *arg1, int32_t arg2, char *arg3, int32_t arg4, int32_t arg5)
{
    char *src;
    char *dst;
    char *src_end;
    char *src_cur;
    char *dst_cur;
    int16_t *filter;
    int32_t rows;
    int32_t max_byte;
    int32_t acc;
    int32_t value;
    int32_t signed_value;
    int32_t in_range;
    int32_t result;
    uint8_t sample0;
    uint8_t sample1;
    uint8_t sample2;
    uint8_t sample3;
    int16_t coeff0;
    int16_t coeff1;
    int16_t coeff2;
    int16_t coeff3;

    src = (char *)arg1 - 1;
    filter = (int16_t *)((char *)g_chromaFilter + (arg5 << 3));
    rows = 16;
    max_byte = 255;
    result = 0;

    while (rows != 0) {
        src_cur = src;
        dst_cur = arg3;
        src_end = src + 6;

        while (1) {
            sample1 = *(uint8_t *)(src_cur + 1);
            coeff1 = *(int16_t *)((char *)filter + 2);
            sample0 = *(uint8_t *)(src_cur + 0);
            coeff0 = *(int16_t *)((char *)filter + 0);
            sample2 = *(uint8_t *)(src_cur + 2);
            coeff2 = *(int16_t *)((char *)filter + 4);
            sample3 = *(uint8_t *)(src_cur + 3);
            coeff3 = *(int16_t *)((char *)filter + 6);

            acc = (int32_t)sample1 * (int32_t)coeff1;
            acc += (int32_t)sample0 * (int32_t)coeff0;
            acc += (int32_t)sample2 * (int32_t)coeff2;
            acc += (int32_t)sample3 * (int32_t)coeff3;

            value = (acc + 32) >> 6;
            signed_value = (int16_t)value;
            in_range = signed_value < 256;

            if (signed_value >= 0) {
                value &= 0xff;

                if (in_range == 0) {
                    value = max_byte;
                }

                result = value;
                src_cur += 1;
                *dst_cur = (char)value;
                dst_cur += 1;

                if (src_cur == src_end) {
                    break;
                }
            } else {
                value &= 0xff;
                value = 0;
                result = value;
                src_cur += 1;
                *dst_cur = 0;
                dst_cur += 1;

                if (src_cur == src_end) {
                    break;
                }
            }
        }

        rows -= 1;
        src += arg2;
        arg3 += arg4;
    }

    return result;
}
