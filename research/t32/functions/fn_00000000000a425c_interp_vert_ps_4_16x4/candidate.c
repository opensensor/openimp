extern unsigned char g_chromaFilter[];
int32_t interp_vert_ps_4_16x4(int32_t arg1, int32_t arg2, int32_t arg3, int32_t arg4, int32_t arg5)
{
    int16_t *filter = g_chromaFilter + (arg5 << 2);
    int32_t neg_arg2 = -arg2;
    int32_t step_arg4 = arg4 << 1;
    int32_t neg_arg2_shifted = neg_arg2 << 1;
    char *j = (char *)arg1 - arg2;
    int32_t i = 4;
    int32_t out = arg3;
    int32_t result = 0;

    while (i != 0) {
        char *t5 = j + arg2;
        char *t4 = t5 + arg2;
        char *s2 = t4 + arg2;
        char *t7 = s2;
        int32_t t6 = out;
        char *t9 = j + 16;

        do {
            int32_t t3 = *(uint8_t *)t5;
            int32_t t1 = filter[1];
            int32_t t2 = *(uint8_t *)j;
            int32_t t8 = filter[0];
            int64_t acc = (int64_t)t3 * (int32_t)t1;

            t1 = *(uint8_t *)t4;
            int32_t t3_2 = filter[2];
            int32_t v1 = *(uint8_t *)t7;
            int32_t v0 = filter[3];

            t6 += 2;
            j += 1;
            t5 += 1;
            t4 += 1;
            t7 += 1;

            acc += (int64_t)t2 * (int32_t)t8;
            acc += (int64_t)t1 * (int32_t)t3_2;
            acc += (int64_t)v1 * (int32_t)v0;

            result = (int32_t)acc - 0x2000;
            *(int16_t *)(t6 - 2) = (int16_t)result;
        } while (j != t9);

        i -= 1;
        j = s2 + neg_arg2_shifted;
        out += step_arg4;
    }

    return result;
}
