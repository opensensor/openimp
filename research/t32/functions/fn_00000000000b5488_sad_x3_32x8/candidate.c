int32_t sad_x3_32x8(uint8_t *arg1, uint8_t *arg2, uint8_t *arg3,
                    uint8_t *arg4, int32_t arg5, int32_t *arg6)
{
    int32_t sum0 = 0;
    int32_t sum1 = 0;
    int32_t sum2 = 0;
    int32_t result = 0;
    uint8_t *outer_end = arg1 + 512;

    ((void **)arg6)[0] = 0;
    ((void **)arg6)[1] = 0;
    ((void **)arg6)[2] = 0;

    do {
        uint8_t *j = arg1;
        uint8_t *p2 = arg2;
        uint8_t *p3 = arg3;
        uint8_t *p4 = arg4;
        uint8_t *inner_end = arg1 + 32;

        do {
            int32_t a = *j++;
            int32_t d;

            d = a - *p2++;
            sum0 += abs(d);
            ((void **)arg6)[0] = sum0;

            d = a - *p3++;
            sum1 += abs(d);
            ((void **)arg6)[1] = sum1;

            result = abs(a - *p4++);
            sum2 += result;
            ((void **)arg6)[2] = sum2;
        } while (j != inner_end);

        arg1 += 64;
        arg2 += arg5;
        arg3 += arg5;
        arg4 += arg5;
    } while (arg1 != outer_end);

    return result;
}
