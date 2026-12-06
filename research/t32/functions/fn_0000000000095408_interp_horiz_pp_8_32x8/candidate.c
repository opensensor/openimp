extern unsigned char g_lumaFilter[];
char *interp_horiz_pp_8_32x8(void *arg1, int32_t arg2, char *arg3, int32_t arg4, int32_t arg5)
{
    char *src_base;
    char *src;
    char *dst;
    char *src_end;
    int32_t rows;
    int32_t clamp_max;
    int16_t *filter;
    uint8_t s0;
    uint8_t s1;
    uint8_t s2;
    uint8_t s3;
    uint8_t s4;
    uint8_t s5;
    uint8_t s6;
    uint8_t s7;
    int16_t f0;
    int16_t f1;
    int16_t f2;
    int16_t f3;
    int16_t f4;
    int16_t f5;
    int16_t f6;
    int16_t f7;
    int64_t acc;
    int32_t v1;
    int32_t t2;
    int32_t t0;

    filter = (int16_t *)((char *)g_lumaFilter + (arg5 << 4));
    src_base = (char *)arg1 - 3;
    rows = 8;
    clamp_max = 255;

    while (rows != 0) {
        src = src_base;
        dst = arg3;
        src_end = src_base + 32;

        while (1) {
            s0 = (uint8_t)src[0];
            s1 = (uint8_t)src[1];
            s2 = (uint8_t)src[2];
            s3 = (uint8_t)src[3];
            s4 = (uint8_t)src[4];
            s5 = (uint8_t)src[5];
            s6 = (uint8_t)src[6];
            s7 = (uint8_t)src[7];

            f0 = filter[0];
            f1 = filter[1];
            f2 = filter[2];
            f3 = filter[3];
            f4 = filter[4];
            f5 = filter[5];
            f6 = filter[6];
            f7 = filter[7];

            acc = (int64_t)(int32_t)s1 * (int32_t)f1;
            acc += (int64_t)(int32_t)s0 * (int32_t)f0;
            acc += (int64_t)(int32_t)s2 * (int32_t)f2;
            acc += (int64_t)(int32_t)s3 * (int32_t)f3;
            acc += (int64_t)(int32_t)s4 * (int32_t)f4;
            acc += (int64_t)(int32_t)s5 * (int32_t)f5;
            acc += (int64_t)(int32_t)s6 * (int32_t)f6;
            acc += (int64_t)(int32_t)s7 * (int32_t)f7;

            v1 = (int32_t)acc;
            v1 = v1 + 32;
            v1 = v1 >> 6;
            t2 = (int32_t)(int16_t)v1;
            t0 = (t2 < 256) ? 1 : 0;

            if (t2 >= 0) {
                if (t0 == 0) {
                    v1 = clamp_max;
                } else {
                    v1 = v1 & 0xff;
                }

                src = src + 1;
                *dst = (char)v1;
                dst = dst + 1;

                if (src == src_end) {
                    break;
                }
            } else {
                src = src + 1;
                *dst = 0;
                dst = dst + 1;

                if (src == src_end) {
                    break;
                }
            }
        }

        rows = rows - 1;
        src_base = src_base + arg2;
        arg3 = arg3 + arg4;
}
}
