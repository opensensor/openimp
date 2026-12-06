extern unsigned char g_lumaFilter[];
char *interp_horiz_pp_8_64x64(void *arg1, int32_t arg2, char *arg3, int32_t arg4, int32_t arg5)
{
    int16_t *filter;
    char *src;
    char *dst;
    char *src_end;
    char *result;
    int32_t rows;
    int32_t max_byte;
    int32_t i;
    int32_t p0;
    int32_t p1;
    int32_t p2;
    int32_t p3;
    int32_t p4;
    int32_t p5;
    int32_t p6;
    int32_t p7;
    int16_t f0;
    int16_t f1;
    int16_t f2;
    int16_t f3;
    int16_t f4;
    int16_t f5;
    int16_t f6;
    int16_t f7;
    int64_t acc;
    int32_t val;
    int16_t half;
    uint8_t out;

    filter = (int16_t *)(void *)(g_lumaFilter + (arg5 << 4));
    src = (char *)arg1 - 3;
    rows = 64;
    max_byte = 255;

    while (rows != 0) {
        result = src;
        dst = arg3;
        src_end = src + 64;

        while (1) {
            p1 = (uint8_t)result[1];
            f1 = filter[1];
            p0 = (uint8_t)result[0];
            f0 = filter[0];
            f2 = filter[2];
            p2 = (uint8_t)result[2];
            p3 = (uint8_t)result[3];
            f3 = filter[3];
            p4 = (uint8_t)result[4];
            f4 = filter[4];
            p5 = (uint8_t)result[5];
            f5 = filter[5];
            p6 = (uint8_t)result[6];
            f6 = filter[6];
            p7 = (uint8_t)result[7];
            f7 = filter[7];

            acc = (int64_t)p1 * (int32_t)f1;
            acc += (int64_t)p0 * (int32_t)f0;
            acc += (int64_t)p2 * (int32_t)f2;
            acc += (int64_t)p3 * (int32_t)f3;
            acc += (int64_t)p4 * (int32_t)f4;
            acc += (int64_t)p5 * (int32_t)f5;
            acc += (int64_t)p6 * (int32_t)f6;
            acc += (int64_t)p7 * (int32_t)f7;

            val = (int32_t)acc + 32;
            val >>= 6;
            half = (int16_t)val;

            if (half >= 0) {
                if (half >= 256) {
                    out = (uint8_t)max_byte;
                } else {
                    out = (uint8_t)(val & 0xff);
                }
                result = result + 1;
                *dst = (char)out;
                dst = dst + 1;
                if (src_end == result) {
                    break;
                }
            } else {
                result = result + 1;
                *dst = 0;
                dst = dst + 1;
                if (src_end == result) {
                    break;
                }
            }
        }

        rows = rows - 1;
        src = src + arg2;
        arg3 = arg3 + arg4;
    }

    return result;
}
