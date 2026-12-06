int32_t ads_x1_4x16(int32_t *arg1, int32_t *arg2, int32_t arg3,
                    void *arg4, void *arg5, int32_t arg6, int32_t arg7)
{
    int32_t base;
    int32_t i;
    int32_t result;

    if (arg6 <= 0)
        return 0;

    base = *arg1;
    i = 0;
    result = 0;

    do {
        int32_t diff = base - *arg2;
        int32_t sign = diff >> 31;
        int32_t acc = (sign ^ diff) - sign + (int32_t)((uint16_t *)arg4)[i];

        if (acc < arg7) {
            ((int16_t *)arg5)[result] = (int16_t)i;
            result += 1;
        }
        i = (int32_t)((int16_t)(i + 1));
        arg2 = arg2 + 1;
    } while (i < arg6);

    return result;
}
