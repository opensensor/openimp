char *interp_horiz_pp_8_8x8(void *arg1, int32_t arg2, char *arg3, int32_t arg4, int32_t arg5)
{
    char *result_base;
    char *result;
    char *out;
    char *end;
    int16_t *filter;
    int32_t rows;
    int32_t max_byte;
    int32_t b0;
    int32_t b1;
    int32_t b2;
    int32_t b3;
    int32_t b4;
    int32_t b5;
    int32_t b6;
    int32_t b7;
    int32_t f0;
    int32_t f1;
    int32_t f2;
    int32_t f3;
    int32_t f4;
    int32_t f5;
    int32_t f6;
    int32_t f7;
    int64_t acc;
    int32_t low;
    int32_t shifted;
    int32_t clipped;
    int32_t value;
    int32_t lt256;

    filter = lumaFilter + (arg5 << 3);
    result_base = (char *)arg1 - 3;
    rows = 8;
    max_byte = 255;

    while (rows != 0) {
        result = result_base;
        out = arg3;
        end = result_base + 8;

        while (1) {
            b1 = (int32_t)(unsigned char)result[1];
            f1 = (int32_t)filter[1];
            b0 = (int32_t)(unsigned char)result[0];
            f0 = (int32_t)filter[0];
            f2 = (int32_t)filter[2];
            b2 = (int32_t)(unsigned char)result[2];
            b3 = (int32_t)(unsigned char)result[3];
            f3 = (int32_t)filter[3];
            b4 = (int32_t)(unsigned char)result[4];
            f4 = (int32_t)filter[4];
            b5 = (int32_t)(unsigned char)result[5];
            f5 = (int32_t)filter[5];
            b6 = (int32_t)(unsigned char)result[6];
            f6 = (int32_t)filter[6];
            b7 = (int32_t)(unsigned char)result[7];
            f7 = (int32_t)filter[7];

            acc = (int64_t)b1 * (int64_t)f1;
            acc += (int64_t)b0 * (int64_t)f0;
            acc += (int64_t)b2 * (int64_t)f2;
            acc += (int64_t)b3 * (int64_t)f3;
            acc += (int64_t)b4 * (int64_t)f4;
            acc += (int64_t)b5 * (int64_t)f5;
            acc += (int64_t)b6 * (int64_t)f6;
            acc += (int64_t)b7 * (int64_t)f7;

            low = (int32_t)acc;
            low += 32;
            shifted = low >> 6;
            clipped = (int32_t)(int16_t)shifted;
            lt256 = (clipped < 256);

            if (clipped >= 0) {
                value = shifted & 0xff;
                if (lt256 == 0) {
                    value = max_byte;
                }
                result++;
                *out = (char)value;
                out++;
                if (result == end) {
                    break;
                }
            } else {
                value = 0;
                result++;
                *out = (char)value;
                out++;
                if (result == end) {
                    break;
                }
            }
        }

        rows--;
        result_base += arg2;
}
}
