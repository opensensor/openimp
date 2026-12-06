int32_t interp_vert_sp_4_8x64(int32_t arg1, int32_t arg2, char *arg3,
                              int32_t arg4, int32_t arg5)
{
    const int16_t *a0 = (const int16_t *)arg1 - arg2;
    const int16_t *a1 = (const int16_t *)arg4 + (arg5 << 2);
    char *s0 = arg3;
    int32_t a2;

    for (a2 = 64; a2 != 0;) {
        const int16_t *t3 = a0 + arg2;
        const int16_t *t2 = t3 + arg2;
        const int16_t *s2 = t2 + arg2;
        const int16_t *t5 = s2;
        char *t4 = s0;
        const int16_t *t6 = a0 + 8;

        for (;;) {
            int64_t acc = (int64_t)*t3 * a1[1];
            acc += (int64_t)*a0 * a1[0];
            acc += (int64_t)*t2 * a1[2];
            acc += (int64_t)*t5 * a1[3];

            int16_t v1 = (int16_t)((int32_t)(acc + 0x80800) >> 12);
            int32_t result;

            a0++;
            t3++;
            t2++;
            t5++;

            if (v1 >= 0) {
                result = v1;
                if (result >= 256)
                    result = 255;
                *t4 = (char)result;
                t4++;
                if (a0 == t6)
                    break;
            } else {
                result = 0;
                if (result >= 256)
                    result = 255;
                *t4 = (char)result;
                t4++;
                if (a0 == t6)
                    break;
            }
        }

        a2--;
        a0 = s2 - (arg2 << 1);
        s0 += arg4;
    }

    return 0;
}
