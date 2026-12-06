extern unsigned char g_lumaFilter[];
char *interp_horiz_pp_8_16x16(void *arg1, int32_t arg2, char *arg3, int32_t arg4, int32_t arg5)
{
    int16_t *filter;
    char *src_base;
    char *src;
    char *dst;
    char *dst_base;
    char *row_end;
    int32_t rows;
    int32_t limit;
    int32_t acc;
    int32_t value;
    int32_t signed_value;
    int32_t clamp_flag;
    int32_t max_value;
    int32_t byte0;
    int32_t byte1;
    int32_t byte2;
    int32_t byte3;
    int32_t byte4;
    int32_t byte5;
    int32_t byte6;
    int32_t byte7;
    int32_t coeff0;
    int32_t coeff1;
    int32_t coeff2;
    int32_t coeff3;
    int32_t coeff4;
    int32_t coeff5;
    int32_t coeff6;
    int32_t coeff7;
    int64_t product;
    int64_t total;

    filter = g_lumaFilter + (arg5 << 4);
    src_base = (char *)arg1 - 3;
    rows = 16;
    max_value = 255;

    while (rows != 0) {
        src = src_base;
        dst = arg3;
        row_end = src_base + 16;

        while (1) {
            byte1 = (uint8_t)src[1];
            coeff1 = filter[1];
            product = (int64_t)byte1 * (int64_t)coeff1;
            total = product;

            byte0 = (uint8_t)src[0];
            coeff0 = filter[0];
            total += (int64_t)byte0 * (int64_t)coeff0;

            byte2 = (uint8_t)src[2];
            coeff2 = filter[2];
            total += (int64_t)byte2 * (int64_t)coeff2;

            byte3 = (uint8_t)src[3];
            coeff3 = filter[3];
            total += (int64_t)byte3 * (int64_t)coeff3;

            byte4 = (uint8_t)src[4];
            coeff4 = filter[4];
            total += (int64_t)byte4 * (int64_t)coeff4;

            byte5 = (uint8_t)src[5];
            coeff5 = filter[5];
            total += (int64_t)byte5 * (int64_t)coeff5;

            byte6 = (uint8_t)src[6];
            coeff6 = filter[6];
            total += (int64_t)byte6 * (int64_t)coeff6;

            byte7 = (uint8_t)src[7];
            coeff7 = filter[7];
            total += (int64_t)byte7 * (int64_t)coeff7;

            acc = (int32_t)total;
            value = (acc + 32) >> 6;
            signed_value = (int16_t)value;
            clamp_flag = signed_value < 256;

            if (signed_value >= 0) {
                value = value & 0xff;
                if (clamp_flag == 0) {
                    value = max_value;
                }
                src = src + 1;
                *dst = (char)value;
                dst = dst + 1;
                if (src == row_end) {
                    break;
                }
            } else {
                value = 0;
                src = src + 1;
                *dst = (char)value;
                dst = dst + 1;
                if (src == row_end) {
                    break;
                }
            }
        }

        rows = rows - 1;
        src_base = src_base + arg2;
        arg3 = arg3 + arg4;
    }

    return src;
}
