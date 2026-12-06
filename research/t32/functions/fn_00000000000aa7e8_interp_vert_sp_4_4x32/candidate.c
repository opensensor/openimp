extern unsigned char g_chromaFilter[];
int32_t interp_vert_sp_4_4x32(int32_t arg1, int32_t arg2, char *arg3, int32_t arg4, int32_t arg5)
{
    int16_t *chroma = (int16_t *)g_chromaFilter + (arg5 << 3);
    int16_t *j = (int16_t *)((char *)arg1 - (arg2 << 1));
    int16_t *t3;
    int16_t *t2;
    int16_t *s2;
    int16_t *t5;
    char *t4;
    int16_t *t6;
    int32_t i = 32;
    int32_t s1 = (int32_t)(-arg2) << 2;
    int32_t result = 0;

    while (i != 0) {
        t3 = (int16_t *)((char *)j + (arg2 << 1));
        t2 = (int16_t *)((char *)t3 + (arg2 << 1));
        s2 = (int16_t *)((char *)t2 + (arg2 << 1));
        t5 = s2;
        t4 = arg3;
        t6 = (int16_t *)((char *)j + 8);

        do {
            int32_t s3 = (int32_t)*t3;
            int32_t t0 = (int32_t)chroma[1];
            int32_t t1 = (int32_t)*j;
            int32_t s4 = (int32_t)chroma[0];

            int64_t acc = (int64_t)s3 * (int64_t)t0;

            t0 = (int32_t)*t2;
            s3 = (int32_t)chroma[2];
            int32_t v1 = (int32_t)*t5;
            int32_t v0 = (int32_t)chroma[3];

            j = (int16_t *)((char *)j + 2);
            t3 = (int16_t *)((char *)t3 + 2);
            t2 = (int16_t *)((char *)t2 + 2);
            t5 = (int16_t *)((char *)t5 + 2);

            acc += (int64_t)t1 * (int64_t)s4;
            acc += (int64_t)t0 * (int64_t)s3;
            acc += (int64_t)v1 * (int64_t)v0;

            int32_t low = (int32_t)acc;
            low = (int32_t)((uint32_t)low + 0x80800u);
            low = low >> 12;
            low = (int32_t)(int16_t)low;

            if (low < 0) {
                low = 0;
            }

            low = (int32_t)(int16_t)low;

            if (low >= 256) {
                low = 255;
            }

            *t4 = (char)low;
            t4 = t4 + 1;
            result = low;
        } while (j != t6);

        i = i - 1;
        j = (int16_t *)((char *)s2 + s1);
        arg3 = arg3 + arg4;
    }

    return result;
}
