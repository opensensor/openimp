extern unsigned char g_lumaFilter[];
char *interp_horiz_pp_8_16x8(void *arg1, int32_t arg2, char *arg3, int32_t arg4, int32_t arg5)
{
    char *row = (char *)arg1 - 3;
    char *out = arg3;
    char *result = row;
    char *row_end = row + 16;
    int32_t rows = 8;
    int16_t *filter = (int16_t *)(void *)(g_lumaFilter + (arg5 << 4));
    uint8_t b0;
    uint8_t b1;
    uint8_t b2;
    uint8_t b3;
    uint8_t b4;
    uint8_t b5;
    uint8_t b6;
    uint8_t b7;
    int16_t f0;
    int16_t f1;
    int16_t f2;
    int16_t f3;
    int16_t f4;
    int16_t f5;
    int16_t f6;
    int16_t f7;
    int64_t acc;
    int64_t shifted64;
    int16_t value16;
    int32_t value32;
    int32_t in_range;
    uint8_t out_byte;

    while (rows != 0) {
        result = row;
        out = arg3;
        row_end = row + 16;

        while (1) {
            b1 = (uint8_t)result[1];
            f1 = filter[1];
            b0 = (uint8_t)result[0];
            f0 = filter[0];
            f2 = filter[2];
            b2 = (uint8_t)result[2];
            b3 = (uint8_t)result[3];
            f3 = filter[3];
            b4 = (uint8_t)result[4];
            f4 = filter[4];
            b5 = (uint8_t)result[5];
            f5 = filter[5];
            b6 = (uint8_t)result[6];
            f6 = filter[6];
            b7 = (uint8_t)result[7];
            f7 = filter[7];

            acc = (int64_t)b1 * (int64_t)f1;
            acc += (int64_t)b0 * (int64_t)f0;
            acc += (int64_t)b2 * (int64_t)f2;
            acc += (int64_t)b3 * (int64_t)f3;
            acc += (int64_t)b4 * (int64_t)f4;
            acc += (int64_t)b5 * (int64_t)f5;
            acc += (int64_t)b6 * (int64_t)f6;
            acc += (int64_t)b7 * (int64_t)f7;

            shifted64 = (acc + 32) >> 6;
            value16 = (int16_t)shifted64;
            value32 = (int32_t)value16;
            in_range = value32 < 256;

            if (value32 >= 0) {
                out_byte = (uint8_t)value16;
                if (!in_range) {
                    out_byte = 255;
                }
                result = result + 1;
                *out = (char)out_byte;
                out = out + 1;
                if (row_end == result) {
                    break;
                }
            } else {
                result = result + 1;
                *out = 0;
                out = out + 1;
                if (row_end == result) {
                    break;
                }
            }
        }

        rows = rows - 1;
        row = row + arg2;
        arg3 = arg3 + arg4;
    }

    return result;
}
