typedef int16_t *(*filter_row_fn)(int32_t);

int32_t interp_vert_pp_4_16x64(int32_t arg1, int32_t arg2, char *arg3,
                               int32_t arg4, int32_t arg5)
{
    filter_row_fn get_filter_row = (filter_row_fn)(uintptr_t)arg4;
    int16_t *filter = get_filter_row(arg5);
    char    *src    = (char *)(arg1 - arg2);
    int32_t  step   = -arg2;
    int32_t  i;

    for (i = 64; i != 0; ) {
        char   *tap1  = src + arg2;
        char   *tap2  = tap1 + arg2;
        char   *tap3  = tap2 + arg2;
        char   *tap4  = tap3;
        char   *dst   = arg3;
        char   *limit = src + 16;
        int32_t val;

        do {
            int32_t acc;

            acc  = (int32_t)(uint8_t)*tap1 * (int32_t)filter[1];
            acc += (int32_t)(uint8_t)*src  * (int32_t)filter[0];
            acc += (int32_t)(uint8_t)*tap2 * (int32_t)filter[2];
            acc += (int32_t)(uint8_t)*tap4 * (int32_t)filter[3];

            src  = src + 1;
            tap1 = tap1 + 1;
            tap2 = tap2 + 1;
            tap4 = tap4 + 1;

            val = (acc + 32) >> 6;

            if (val >= 0) {
                int32_t out = val;
                if (out > 255)
                    out = 255;
                *dst = (char)out;
                if (limit == src)
                    break;
                dst = dst + 1;
            } else {
                int32_t out = 0;
                if (out > 255)
                    out = 255;
                *dst = (char)out;
                if (limit != src)
                    dst = dst + 1;
                else
                    break;
            }
        } while (limit != src);

        i = i - 1;
        src = tap3 + step;
        arg3 = arg3 + arg4;
    }

    return 0;
}
