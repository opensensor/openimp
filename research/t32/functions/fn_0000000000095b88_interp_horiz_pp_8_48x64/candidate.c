extern unsigned char g_lumaFilter[];
char *interp_horiz_pp_8_48x64(void *arg1, int32_t arg2, char *arg3, int32_t arg4, int32_t arg5)
{
    char *src;
    char *dst;
    char *row_src;
    char *row_dst;
    char *end_src;
    char *result;
    int16_t *filter;
    int32_t rows;
    int32_t max_byte;
    int32_t acc;
    int32_t signed_val;
    int32_t clamp_flag;
    int32_t out_byte;
    uint8_t p0;
    uint8_t p1;
    uint8_t p2;
    uint8_t p3;
    uint8_t p4;
    uint8_t p5;
    uint8_t p6;
    uint8_t p7;
    int16_t f0;
    int16_t f1;
    int16_t f2;
    int16_t f3;
    int16_t f4;
    int16_t f5;
    int16_t f6;
    int16_t f7;

    filter = g_lumaFilter + (arg5 << 3);
    row_src = (char *)arg1 - 3;
    row_dst = arg3;
    rows = 64;
    max_byte = 255;

    while (rows != 0) {
        src = row_src;
        dst = row_dst;
        end_src = row_src + 48;

        while (1) {
            p1 = (uint8_t)src[1];
            f1 = filter[1];
            p0 = (uint8_t)src[0];
            f0 = filter[0];

            acc = (int32_t)p1 * (int32_t)f1;

            f2 = filter[2];
            p2 = (uint8_t)src[2];
            p3 = (uint8_t)src[3];
            f3 = filter[3];
            p4 = (uint8_t)src[4];
            f4 = filter[4];
            p5 = (uint8_t)src[5];
            f5 = filter[5];
            p6 = (uint8_t)src[6];
            f6 = filter[6];
            p7 = (uint8_t)src[7];
            f7 = filter[7];

            acc += (int32_t)p0 * (int32_t)f0;
            acc += (int32_t)p2 * (int32_t)f2;
            acc += (int32_t)p3 * (int32_t)f3;
            acc += (int32_t)p4 * (int32_t)f4;
            acc += (int32_t)p5 * (int32_t)f5;
            acc += (int32_t)p6 * (int32_t)f6;
            acc += (int32_t)p7 * (int32_t)f7;

            acc += 32;
            acc >>= 6;

            signed_val = (int16_t)acc;
            clamp_flag = signed_val < 256;

            if (signed_val >= 0) {
                out_byte = acc & 0xff;

                if (clamp_flag == 0) {
                    out_byte = max_byte;
                }

                src = src + 1;
                *dst = (char)out_byte;
                dst = dst + 1;

                if (src == end_src) {
                    result = src;
                    break;
                }
            } else {
                src = src + 1;
                *dst = 0;
                dst = dst + 1;

                if (src == end_src) {
                    result = src;
                    break;
                }
            }
        }

        rows = rows - 1;
        row_src = row_src + arg2;
        row_dst = row_dst + arg4;
    }

    return result;
}
