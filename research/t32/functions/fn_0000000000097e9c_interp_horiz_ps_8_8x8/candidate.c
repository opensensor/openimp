extern unsigned char g_lumaFilter[];
char *interp_horiz_ps_8_8x8(void *arg1, int32_t arg2, int32_t arg3,
                            int32_t arg4, int32_t arg5, int32_t arg6)
{
    const int16_t *g_lumaFilter = (const int16_t *)0;
    const int16_t *filter = g_lumaFilter + (arg5 << 4);
    char *i_1 = (char *)arg1 - 3;
    int32_t count = 8;

    if (arg6 != 0) {
        i_1 -= arg2 * 3;
        count = 15;
    }

    int32_t t9 = 0;
    char *i;
    do {
        i = i_1;
        int32_t t7_1 = arg3;
        do {
            int32_t acc = 0;
            acc += (int32_t)(uint8_t)i[1] * (int32_t)filter[1];
            acc += (int32_t)(uint8_t)i[0] * (int32_t)filter[0];
            acc += (int32_t)(uint8_t)i[2] * (int32_t)filter[2];
            acc += (int32_t)(uint8_t)i[3] * (int32_t)filter[3];
            acc += (int32_t)(uint8_t)i[4] * (int32_t)filter[4];
            acc += (int32_t)(uint8_t)i[5] * (int32_t)filter[5];
            acc += (int32_t)(uint8_t)i[6] * (int32_t)filter[6];
            acc += (int32_t)(uint8_t)i[7] * (int32_t)filter[7];
            *(int16_t *)(t7_1 - 2) = (int16_t)((acc - 8192) >> 14);
            t7_1 += 2;
            i = &i[1];
        } while (&i_1[8] != i);
        t9 += 1;
        i_1 = &i_1[arg2];
        arg3 += arg4 << 1;
    } while (count != t9);

    return i;
}
