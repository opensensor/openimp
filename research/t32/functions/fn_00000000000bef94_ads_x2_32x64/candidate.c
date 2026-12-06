int32_t ads_x2_32x64(int32_t *arg1, int32_t *arg2, int32_t arg3,
                     void *arg4, void *arg5, int32_t arg6, int32_t arg7)
{
    int32_t c0 = arg1[0];
    int32_t c1 = arg1[1];
    int32_t *p2 = arg2 + arg3;
    short *out = (short *)arg5;
    int16_t t2 = 0;
    int32_t v0 = 0;

    if (arg6 <= 0)
        return 0;

    do {
        int32_t v1 = c0 - *arg2;
        int32_t t0 = c1 - *p2;
        int32_t t9 = v1 >> 31;
        int32_t t8 = t0 >> 31;
        uint16_t w = ((uint16_t *)((char *)arg4 + (t2 << 1)))[0];
        int32_t acc = ((v1 ^ t9) - t9) + ((t0 ^ t8) - t8) + w;

        if (acc < arg7) {
            ((void **)out)[v0] = t2;
            v0++;
        }
        t2 = (int16_t)(t2 + 1);
        arg2++;
        p2++;
    } while (t2 < arg6);

    return v0;
}
