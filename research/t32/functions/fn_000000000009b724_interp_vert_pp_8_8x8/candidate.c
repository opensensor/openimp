int32_t interp_vert_pp_8_8x8(int32_t arg1, int32_t arg2, char *arg3, int32_t arg4, int32_t arg5)
{
    extern int16_t lumaFilter[];

    int32_t v1 = arg2 << 1;
    int32_t t0 = v1 + arg2;
    int32_t a1 = arg2 << 3;
    int32_t v0 = v1 - a1;
    int32_t i = 8;
    int32_t a0 = arg1 - t0;
    char *arg_8 = arg3;
    int16_t *t9 = lumaFilter + (arg5 << 4);

    while (i != 0) {
        char *s6 = arg_8;
        char *fp = a0 + 8;
        char *s5 = a0 + arg2;
        char *s4 = s5 + arg2;
        char *s3 = s4 + arg2;
        char *s2 = s3 + arg2;
        char *s1 = s2 + arg2;
        char *s0 = s1 + arg2;
        char *v0_4 = s0 + arg2;
        char *s7 = v0_4;

        while (1) {
            uint32_t t2 = (uint32_t)(uint8_t)*a0;
            uint32_t t1 = (uint32_t)(uint8_t)*s4;
            uint32_t t0_1 = (uint32_t)(uint8_t)*s3;
            uint32_t a3 = (uint32_t)(uint8_t)*s2;
            uint32_t a2 = (uint32_t)(uint8_t)*s1;
            uint32_t a1_1 = (uint32_t)(uint8_t)*s0;
            uint32_t v1_2 = (uint32_t)(uint8_t)*s7;

            int64_t acc = (int64_t)(int32_t)(uint8_t)*s5 * (int32_t)t9[1];
            acc += (int64_t)(int32_t)t2 * (int32_t)t9[0];
            acc += (int64_t)(int32_t)t1 * (int32_t)t9[2];
            acc += (int64_t)(int32_t)t0_1 * (int32_t)t9[3];
            acc += (int64_t)(int32_t)a3 * (int32_t)t9[4];
            acc += (int64_t)(int32_t)a2 * (int32_t)t9[5];
            acc += (int64_t)(int32_t)a1_1 * (int32_t)t9[6];
            acc += (int64_t)(int32_t)v1_2 * (int32_t)t9[7];

            a0 = a0 + 1;
            s5 = s5 + 1;
            s4 = s4 + 1;
            s3 = s3 + 1;
            s2 = s2 + 1;
            s1 = s1 + 1;
            s0 = s0 + 1;
            s7 = s7 + 1;

            int32_t lo = (int32_t)acc;
            lo = lo + 32;
            lo = lo >> 6;
            int32_t val = (int32_t)(int16_t)lo;

            if (val >= 0) {
                if (val >= 256) {
                    val = 255;
                }
                *s6 = (char)val;
                s6 = s6 + 1;
                if (fp == a0) {
                    break;
                }
            } else {
                *s6 = 0;
                s6 = s6 + 1;
                if (fp == a0) {
                    break;
                }
            }
        }

        a0 = v0_4 + v0;
        i = i - 1;
        arg_8
}
}
