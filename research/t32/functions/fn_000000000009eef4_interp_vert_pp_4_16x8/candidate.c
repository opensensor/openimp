extern unsigned char g_chromaFilter[];
int32_t interp_vert_pp_4_16x8(int32_t arg1, int32_t arg2, char *arg3, int32_t arg4, int32_t arg5)
{
    int16_t *t0;
    char *a0;
    char *t4;
    char *t3;
    char *s1;
    char *t6;
    char *t5;
    char *t7;
    int32_t s0;
    int32_t i;
    int32_t result;
    uint8_t p0;
    uint8_t p1;
    uint8_t p2;
    uint8_t p3;
    int16_t c0;
    int16_t c1;
    int16_t c2;
    int16_t c3;
    int64_t acc;
    int32_t v0;
    int32_t v1;

    t0 = g_chromaFilter + (arg5 << 3);
    a0 = (char *)arg1 - arg2;
    s0 = -arg2;
    s0 <<= 1;
    i = 8;
    result = 0;

    for (;;) {
        t4 = a0 + arg2;
        t3 = t4 + arg2;
        s1 = t3 + arg2;
        t6 = s1;
        t5 = arg3;
        t7 = a0 + 16;

        for (;;) {
            p1 = (uint8_t)*t4;
            c1 = t0[1];
            p0 = (uint8_t)*a0;
            c0 = t0[0];

            acc = (int64_t)p1 * (int64_t)c1;

            p2 = (uint8_t)*t3;
            c2 = t0[2];
            p3 = (uint8_t)*t6;
            c3 = t0[3];

            a0 = a0 + 1;
            t4 = t4 + 1;
            t3 = t3 + 1;
            t6 = t6 + 1;

            acc += (int64_t)p0 * (int64_t)c0;
            acc += (int64_t)p2 * (int64_t)c2;
            acc += (int64_t)p3 * (int64_t)c3;

            v0 = (int32_t)acc;
            v0 = v0 + 32;
            v0 = v0 >> 6;
            v0 = (int16_t)v0;

            if (v0 >= 0) {
                result = v0;
                if (result >= 256) {
                    result = 255;
                }
                *t5 = (char)result;
                t5 = t5 + 1;
                if (t7 == a0) {
                    break;
                }
            } else {
                result = 0;
                *t5 = (char)result;
                t5 = t5 + 1;
                if (t7 == a0) {
                    break;
                }
            }
        }

        i = i - 1;
        a0 = s1 + s0;
        arg3 = arg3 + arg4;
        if (i == 0) {
            break;
        }
    }

    return result;
}
