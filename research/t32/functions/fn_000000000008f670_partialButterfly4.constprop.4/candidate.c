extern unsigned char g_t4[];
int16_t partialButterfly4_constprop_4(int16_t *arg1, void *arg2, int32_t arg3, int32_t arg4)
{
    int32_t *g_t4 = *(int32_t **)0x202808;
    int32_t t8 = (int16_t)g_t4[0];
    int32_t t7 = (int16_t)g_t4[1];
    int32_t t6 = (int16_t)g_t4[8];
    int32_t t5 = (int16_t)g_t4[9];
    int32_t t4 = (int16_t)g_t4[4];
    int32_t t3 = (int16_t)g_t4[5];
    int32_t t2 = (int16_t)g_t4[12];
    int32_t t1 = (int16_t)g_t4[13];
    int32_t t0 = 1 << ((arg3 - 1) & 0x1f);
    int16_t *end = arg1 + 16;
    int16_t result = 0;

    do {
        int32_t v1 = arg1[2];
        int32_t s2 = arg1[3];
        int32_t a3 = arg1[1];
        int32_t v0 = arg1[0];
        arg2 = (char *)arg2 + 2;
        int32_t s0 = a3 + v1;
        a3 = a3 - v1;
        v1 = v0 + s2;
        int32_t s1 = s0 * t7;
        v0 = v0 - s2;
        arg1 += 4;
        int32_t s3 = v1 * t8;
        int32_t s4 = a3 * t3;
        s2 = s0 * t5;
        s0 = a3 * t1;
        a3 = s3 + s1;
        a3 = a3 + t0;
        a3 = a3 >> arg3;
        *(int16_t *)((char *)arg2 - 2) = (int16_t)a3;
        s1 = v1 * t6;
        int32_t lo = s4;
        v1 = s1 + s2;
        v1 = v1 + t0;
        int64_t acc = (int64_t)lo + (int64_t)v0 * t4;
        v1 = v1 >> arg3;
        *(int16_t *)((char *)arg2 + 14) = (int16_t)v1;
        a3 = (int32_t)acc;
        v1 = v0 * t2;
        v0 = v1 + s0;
        v0 = v0 + t0;
        v1 = a3 + t0;
        v1 = v1 >> arg3;
        v0 = v0 >> arg3;
        *(int16_t *)((char *)arg2 + 6) = (int16_t)v1;
        result = (int16_t)v0;
        *(int16_t *)((char *)arg2 + 22) = result;
    } while (arg1 != end);

    return result;
}
