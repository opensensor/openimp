int16_t cpy2Dto1D_shr_64(int32_t arg1, int16_t *arg2, int32_t arg3, int32_t arg4)
{
    int i = 0;
    int16_t result = 0;
    int32_t rnd = (int16_t)(1 << (arg4 - 1));
    int32_t step = arg3 * 2;
    char *dst = (char *)arg1;
    char *end = dst + 8192;

    do {
        int16_t *i = arg2;
        char *out = dst;
        int16_t *limit = arg2 + 64;

        do {
            int32_t v = (int32_t)*i;
            out += 2;
            i++;
            result = (int16_t)((v + rnd) >> arg4);
            *(int16_t *)(out - 2) = result;
        } while (i != limit);

        dst += 128;
    } while (dst != end);

    arg2 = (int16_t *)((char *)arg2 + step);

    return result;
}
