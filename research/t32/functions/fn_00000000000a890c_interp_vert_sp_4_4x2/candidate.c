int32_t interp_vert_sp_4_4x2(int32_t arg1, int32_t arg2, char *arg3,
                             int32_t arg4, int32_t arg5)
{
    int16_t *src = (int16_t *)arg1;
    int16_t *const filter = (int16_t *)((char *)src + (arg5 << 3));
    int16_t *j = src - arg2;
    int32_t result = 0;
    int32_t i;

    for (i = 2; i != 0; i--) {
        int16_t *tap1 = j + arg2;
        int16_t *tap2 = tap1 + arg2;
        int16_t *tap3 = tap2 + arg2;
        int16_t *cur3 = tap3;
        int16_t *stop = j + 4;
        char *dst = arg3;

        do {
            int32_t v0 = *j;
            int32_t v1 = *tap1;
            int32_t v2 = *tap2;
            int32_t v3 = *cur3;

            j++;
            tap1++;
            tap2++;
            cur3++;

            int64_t acc = (int64_t)v1 * filter[1];
            acc += (int64_t)v0 * filter[0];
            acc += (int64_t)v2 * filter[2];
            acc += (int64_t)v3 * filter[3];

            int32_t value = (int32_t)acc;
            value = (value + 0x80800) >> 12;

            if (value < 0)
                value = 0;

            value = (int16_t)value;

            if (value >= 256)
                value = 255;

            result = value;
            *dst++ = (char)value;
        } while (j != stop);

        j = tap3 - 2 * arg2;
        arg3 += arg4;
    }

    return result;
}
