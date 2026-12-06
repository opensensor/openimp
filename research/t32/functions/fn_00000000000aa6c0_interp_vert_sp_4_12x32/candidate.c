int32_t interp_vert_sp_4_12x32(int32_t arg1, int32_t arg2, char *arg3,
                               int32_t arg4, int32_t arg5)
{
    int16_t *filter = (int16_t *)arg4 + (arg5 << 2);
    int16_t *src = (int16_t *)arg1 - arg2;
    int16_t *tap1;
    int16_t *tap2;
    int16_t *tap3;
    int16_t *cur;
    int16_t *stop;
    char *dst;
    int32_t stride = arg2 << 2;
    int32_t count = 32;
    int32_t value;
    int64_t acc;

    do {
        tap1 = src + arg2;
        tap2 = tap1 + arg2;
        tap3 = tap2 + arg2;
        cur = tap3;
        dst = arg3;
        stop = src + 12;

        for (;;) {
            int32_t *row;

            acc = (int64_t)tap1[0] * filter[1];
            acc += (int64_t)src[0] * filter[0];
            acc += (int64_t)tap2[0] * filter[2];
            acc += (int64_t)cur[0] * filter[3];

            value = (int16_t)((int32_t)(acc + 0x8800) >> 12);

            if (value >= 0) {
                if (value >= 256)
                    value = 255;

                *dst = (char)value;
                dst++;

                if (src == stop)
                    break;

                row = (int32_t *)src;
                row++;
                src = (int16_t *)row;
                tap1++;
                tap2++;
                tap3++;
                cur++;
            } else {
                *dst = 0;
                dst++;

                if (src == stop)
                    break;

                row = (int32_t *)src;
                row++;
                src = (int16_t *)row;
                tap1++;
                tap2++;
                tap3++;
                cur++;
            }
        }

        src = tap3 - stride;
        count--;
    } while (count != 0);

    return 0;
}
