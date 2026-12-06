extern unsigned char g_lumaFilter[];
char *interp_horiz_pp_8_4x16(void *arg1, int32_t arg2, char *arg3, int32_t arg4, int32_t arg5)
{
    char *src_row;
    char *dst_row;
    char *src;
    char *dst;
    char *src_end;
    int32_t rows;
    int32_t clamp_max;
    int16_t *filter;
    int16_t f0;
    int16_t f1;
    int16_t f2;
    int16_t f3;
    int16_t f4;
    int16_t f5;
    int16_t f6;
    int16_t f7;
    uint8_t s0;
    uint8_t s1;
    uint8_t s2;
    uint8_t s3;
    uint8_t s4;
    uint8_t s5;
    uint8_t s6;
    uint8_t s7;
    long long acc;
    int32_t value;
    int32_t signed_value;
    int32_t in_range;
    uint8_t out;

    src_row = (char *)arg1 - 3;
    dst_row = arg3;
    rows = 16;
    clamp_max = 255;
    filter = (int16_t *)(void *)(g_lumaFilter + (arg5 << 4));

    for (;;)
    {
        src = src_row;
        dst = dst_row;
        src_end = src_row + 4;

        do
        {
            s1 = (uint8_t)src[1];
            f1 = filter[1];
            s0 = (uint8_t)src[0];
            f0 = filter[0];
            f2 = filter[2];
            s2 = (uint8_t)src[2];
            s3 = (uint8_t)src[3];
            f3 = filter[3];
            s4 = (uint8_t)src[4];
            f4 = filter[4];
            s5 = (uint8_t)src[5];
            f5 = filter[5];
            s6 = (uint8_t)src[6];
            f6 = filter[6];
            s7 = (uint8_t)src[7];
            f7 = filter[7];

            acc = (long long)s1 * (long long)f1;
            acc += (long long)s0 * (long long)f0;
            acc += (long long)s2 * (long long)f2;
            acc += (long long)s3 * (long long)f3;
            acc += (long long)s4 * (long long)f4;
            acc += (long long)s5 * (long long)f5;
            acc += (long long)s6 * (long long)f6;
            acc += (long long)s7 * (long long)f7;

            value = (int32_t)acc;
            value += 32;
            value >>= 6;
            signed_value = (int16_t)value;
            in_range = signed_value < 256;

            if (signed_value < 0)
            {
                out = 0;
            }
            else
            {
                out = (uint8_t)value;

                if (in_range == 0)
                {
                    out = (uint8_t)clamp_max;
                }
            }

            src += 1;
            *dst = (char)out;
            dst += 1;
        }
        while (src_end != src);

        rows -= 1;
        src_row += arg2;
        dst_row += arg4;

        if (rows == 0)
        {
            break;
        }
    }

    return src;
}
