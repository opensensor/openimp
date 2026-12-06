extern unsigned char g_chromaFilter[];
int32_t interp_vert_ps_4_8x12(int32_t arg1, int32_t arg2, int32_t arg3, int32_t arg4, int32_t arg5)
{
    int16_t *coeff = (int16_t *)((char *)g_chromaFilter + (arg5 << 3));
    int32_t neg_stride2 = -arg2 << 1;
    int32_t out_stride2 = arg4 << 1;
    char *j = (char *)arg1 - arg2;
    int32_t i = 12;
    int32_t result = 0;

    do {
        char *t5 = j + arg2;
        char *t4 = t5 + arg2;
        char *s2 = t4 + arg2;
        char *t7 = s2;
        int16_t *out = (int16_t *)arg3;
        char *end = j + 8;

        do {
            int32_t t3 = (uint8_t)*t5;
            int32_t t1 = coeff[1];
            int32_t t2 = (uint8_t)*j;
            int32_t t8 = coeff[0];
            int64_t acc = (int64_t)t3 * (int64_t)t1;

            t1 = (uint8_t)*t4;
            t3 = coeff[2];
            int32_t v1 = (uint8_t)*t7;
            int32_t v0 = coeff[3];

            acc += (int64_t)t2 * (int64_t)t8;
            acc += (int64_t)t1 * (int64_t)t3;
            acc += (int64_t)v1 * (int64_t)v0;

            result = (int32_t)(acc - 8192);
            *out++ = (int16_t)result;

            j++;
            t5++;
            t4++;
            t7++;
        } while (j != end);

        i--;
        j = s2 + neg_stride2;
        arg3 += out_stride2;
    } while (i != 0);

    return result;
}
