extern unsigned char g_lumaFilter[];
char *interp_horiz_pp_8_16x4(void *arg1, int32_t arg2, char *arg3, int32_t arg4, int32_t arg5)
{
    int16_t *filter;
    char *row;
    char *dst;
    char *row_end;
    char *result;
    int32_t rows;
    int32_t max_byte;
    int32_t in0;
    int32_t in1;
    int32_t in2;
    int32_t in3;
    int32_t in4;
    int32_t in5;
    int32_t in6;
    int32_t in7;
    int32_t f0;
    int32_t f1;
    int32_t f2;
    int32_t f3;
    int32_t f4;
    int32_t f5;
    int32_t f6;
    int32_t f7;
    int64_t acc;
    int32_t value;
    int32_t signed_value;
    int32_t in_range;

    filter = (int16_t *)((char *)g_lumaFilter + (arg5 << 4));
    row = (char *)arg1 - 3;
    rows = 4;
    max_byte = 255;

    for (;;) {
        result = row;
        dst = arg3;
        row_end = row + 16;

        for (;;) {
            in1 = (uint8_t)result[1];
            f1 = filter[1];
            in0 = (uint8_t)result[0];
            f0 = filter[0];
            f2 = filter[2];
            in2 = (uint8_t)result[2];
            in3 = (uint8_t)result[3];
            f3 = filter[3];
            in4 = (uint8_t)result[4];
            f4 = filter[4];
            in5 = (uint8_t)result[5];
            f5 = filter[5];
            in6 = (uint8_t)result[6];
            f6 = filter[6];
            in7 = (uint8_t)result[7];
            f7 = filter[7];

            acc = (int64_t)in1 * (int64_t)f1;
            acc += (int64_t)in0 * (int64_t)f0;
            acc += (int64_t)in2 * (int64_t)f2;
            acc += (int64_t)in3 * (int64_t)f3;
            acc += (int64_t)in4 * (int64_t)f4;
            acc += (int64_t)in5 * (int64_t)f5;
            acc += (int64_t)in6 * (int64_t)f6;
            acc += (int64_t)in7 * (int64_t)f7;

            value = (int32_t)acc;
            value += 32;
            value = (int32_t)value >> 6;
            signed_value = (int16_t)value;
            in_range = signed_value < 256;

            if (signed_value >= 0) {
                value = (uint8_t)value;
                if (!in_range) {
                    value = max_byte;
                }
                result = result + 1;
                *dst = (char)value;
                dst = dst + 1;
                if (result == row_end) {
                    break;
                }
            } else {
                value = 0;
                result = result + 1;
                *dst = (char)value;
                dst = dst + 1;
                if (result == row_end) {
                    break;
                }
            }
        }

        rows = rows - 1;
        row = row + arg2;
        arg3 = arg3 + arg4;

        if (rows == 0) {
            break;
        }
    }

    return result;
}
