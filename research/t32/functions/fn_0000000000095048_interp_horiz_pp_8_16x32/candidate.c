extern unsigned char g_lumaFilter[];
char *interp_horiz_pp_8_16x32(void *arg1, int32_t arg2, char *arg3, int32_t arg4, int32_t arg5)
{
    extern int16_t g_lumaFilter[];
    int16_t *filter;
    char *row;
    char *out;
    char *row_end;
    char *result;
    int32_t rows;
    int32_t max_byte;
    int32_t acc_lo;
    int32_t acc_hi;
    int32_t value16;
    int32_t value32;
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
    int32_t out_byte;

    filter = g_lumaFilter + (arg5 << 4);
    row = (char *)arg1 - 3;
    rows = 32;
    max_byte = 255;

    while (rows != 0) {
        result = row;
        out = arg3;
        row_end = row + 16;

        while (1) {
            in1 = (uint8_t)result[1];
            f1 = (int16_t)filter[1];
            in0 = (uint8_t)result[0];
            f0 = (int16_t)filter[0];
            f2 = (int16_t)filter[2];
            in2 = (uint8_t)result[2];
            in3 = (uint8_t)result[3];
            f3 = (int16_t)filter[3];
            in4 = (uint8_t)result[4];
            f4 = (int16_t)filter[4];
            in5 = (uint8_t)result[5];
            f5 = (int16_t)filter[5];
            in6 = (uint8_t)result[6];
            f6 = (int16_t)filter[6];
            in7 = (uint8_t)result[7];
            f7 = (int16_t)filter[7];

            acc = (int64_t)in1 * (int64_t)f1;
            acc += (int64_t)in0 * (int64_t)f0;
            acc += (int64_t)in2 * (int64_t)f2;
            acc += (int64_t)in3 * (int64_t)f3;
            acc += (int64_t)in4 * (int64_t)f4;
            acc += (int64_t)in5 * (int64_t)f5;
            acc += (int64_t)in6 * (int64_t)f6;
            acc += (int64_t)in7 * (int64_t)f7;

            acc_lo = (int32_t)acc;
            acc_hi = (int32_t)(acc >> 32);
            acc_lo += 32;
            value32 = acc_lo >> 6;
            value16 = (int16_t)value32;

            if (value16 >= 0) {
                out_byte = value32 & 0xff;
                if (value16 >= 256) {
                    out_byte = max_byte;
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
}
}
