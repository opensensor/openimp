extern unsigned char g_lumaFilter[];
char* interp_horiz_ps_8_4x4(char* arg1, int32_t arg2, int32_t arg3, int32_t arg4, int32_t arg5, int32_t arg6)
{
    int16_t* filter = (int16_t *)((char *)g_lumaFilter + (arg5 << 4));
    char* i_1 = arg1 - 3;
    int32_t s1 = 4;
    int32_t s0 = arg4 << 1;
    int32_t a3 = 0;
    char* i;
    int32_t t8;
    char* t9;
    uint32_t t0, t1, t2, t3, t4, t5, t6, t7;
    int16_t s2, s3, s4, s5, s6, s7, s8;
    int64_t acc;

    if (arg6 != 0) {
        i_1 -= arg2 * 3;
        s1 = 11;
    }

    do {
        i = i_1;
        t8 = arg3;
        t9 = i_1 + 4;
        do {
            t0 = (uint32_t)i[1];
            t7 = (uint32_t)i[0];
            t6 = (uint32_t)i[2];
            t5 = (uint32_t)i[3];
            t4 = (uint32_t)i[4];
            t3 = (uint32_t)i[5];
            t2 = (uint32_t)i[6];
            t1 = (uint32_t)i[7];

            s8 = filter[0];
            s7 = filter[2];
            s6 = filter[3];
            s5 = filter[4];
            s4 = filter[5];
            s3 = filter[6];
            s2 = filter[7];

            acc = (int64_t)t0 * (int16_t)filter[1];
            acc += (int64_t)t7 * s8;
            acc += (int64_t)t6 * s7;
            acc += (int64_t)t5 * s6;
            acc += (int64_t)t4 * s5;
            acc += (int64_t)t3 * s4;
            acc += (int64_t)t2 * s3;
            acc += (int64_t)t1 * s2;

            t8 += 2;
            i++;
            *(int16_t *)(t8 - 2) = (int16_t)(acc - 0x2000);
        } while (t9 != i);

        a3++;
        i_1 += arg2;
        arg3 += s0;
    } while (s1 != a3);

    return i;
}
