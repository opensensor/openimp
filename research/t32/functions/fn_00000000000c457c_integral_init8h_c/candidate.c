int32_t integral_init8h_c(void *arg1, char *arg2, int32_t arg3)
{
    int32_t *dst = (int32_t *)arg1;
    uint32_t sum;
    int32_t limit = arg3 - 8;
    int16_t i = 0;

    sum = (uint8_t)arg2[0] + (uint8_t)arg2[1] + (uint8_t)arg2[2] + (uint8_t)arg2[3]
        + (uint8_t)arg2[4] + (uint8_t)arg2[5] + (uint8_t)arg2[6] + (uint8_t)arg2[7];

    if (limit > 0) {
        do {
            ((void **)dst)[i] = dst[i - arg3] + sum;
            sum += (uint8_t)arg2[i + 8] - (uint8_t)arg2[i];
            i = (int16_t)(i + 1);
        } while (i < limit);
    }

    return i;
}
