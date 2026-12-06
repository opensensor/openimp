int32_t ads_x4_32x8(int32_t *arg1, int32_t *arg2, int32_t arg3,
                    void *arg4, void *arg5, int32_t arg6, int32_t arg7)
{
    int32_t c1 = arg1[0];
    int32_t c2 = arg1[1];
    int32_t c3 = arg1[2];
    int32_t c4 = arg1[3];
    int32_t *p0 = arg2;
    int32_t *pa = arg2 + arg3;
    int32_t *pb = arg2 + arg3 + 16;
    int16_t i = 0;
    int32_t result = 0;

    if (arg6 <= 0)
        return 0;

    do {
        int32_t d0 = c1 - p0[0];
        int32_t d1 = c2 - p0[16];
        int32_t d2 = c3 - pa[0];
        int32_t d3 = c4 - pb[0];
        int32_t a0 = d0 < 0 ? -d0 : d0;
        int32_t a1 = d1 < 0 ? -d1 : d1;
        int32_t a2 = d2 < 0 ? -d2 : d2;
        int32_t a3 = d3 < 0 ? -d3 : d3;
        int32_t v = a0 + a1 + a2 + a3 + *(uint16_t *)((char *)arg4 + (i << 1));

        if (v < arg7) {
            *(int16_t *)((char *)arg5 + (result << 1)) = i;
            result += 1;
        }
        i = (int16_t)(i + 1);
        p0 += 1;
        pa += 1;
        pb += 1;
    } while (i < arg6);

    return result;
}
