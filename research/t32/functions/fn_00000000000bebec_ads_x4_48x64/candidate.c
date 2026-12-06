int32_t ads_x4_48x64(int32_t *arg1, int32_t *arg2, int32_t arg3,
                     void *arg4, void *arg5, int32_t arg6, int32_t arg7)
{
    int32_t ref0, ref1, ref2, ref3;
    int32_t *p0, *p1, *p2;
    int16_t idx;
    int32_t result = 0;

    if (arg6 <= 0)
        return 0;

    ref0 = arg1[0];
    ref1 = arg1[1];
    ref2 = arg1[2];
    ref3 = arg1[3];

    p0 = arg2;
    p1 = arg2 + arg3;
    p2 = arg2 + arg3 + 24;

    idx = 0;

    do {
        int32_t d0 = ref0 - p0[0];
        int32_t d1 = ref1 - p0[24];
        int32_t d2 = ref2 - p1[0];
        int32_t d3 = ref3 - p2[0];

        int32_t m0 = d0 >> 31;
        int32_t m1 = d1 >> 31;
        int32_t m2 = d2 >> 31;
        int32_t m3 = d3 >> 31;

        int32_t sum = ((d0 ^ m0) - m0) + ((d1 ^ m1) - m1) +
                      ((d2 ^ m2) - m2) + ((d3 ^ m3) - m3) +
                      ((const uint16_t *)arg4)[idx];

        if (sum < arg7) {
            ((int16_t *)arg5)[result] = idx;
            result += 1;
        }

        idx = (int16_t)(idx + 1);

        p0 += 1;
        p1 += 1;
        p2 += 1;
    } while (idx < arg6);

    return result;
}
