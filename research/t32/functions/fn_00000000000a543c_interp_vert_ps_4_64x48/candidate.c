extern unsigned char g_chromaFilter[];
int32_t interp_vert_ps_4_64x48(int32_t arg1, int32_t arg2, int32_t arg3, int32_t arg4, int32_t arg5)
{
    int16_t *chroma = (int16_t *)((char *)g_chromaFilter + (arg5 << 3));
    int32_t s0 = (int32_t)((uint32_t)(-arg2) << 1);
    int32_t s1 = arg4 << 1;
    char *j = (char *)(uintptr_t)arg1 - arg2;
    int32_t i = 48;
    int32_t out = 0;

    while (i != 0) {
        char *t5 = j + arg2;
        char *t4 = t5 + arg2;
        char *s2 = t4 + arg2;
        char *t7 = s2;
        char *t6 = (char *)(uintptr_t)arg3;
        char *t9 = j + 64;

        do {
            uint8_t t3 = *(uint8_t *)t5;
            int16_t t1 = chroma[1];
            uint8_t t2 = *(uint8_t *)j;
            int16_t t8 = chroma[0];
            uint8_t t1b = *(uint8_t *)t4;
            int16_t t3b = chroma[2];
            uint8_t v1 = *(uint8_t *)t7;
            int16_t v0 = chroma[3];

            int64_t acc = (int64_t)(int32_t)t3 * (int32_t)t1;
            acc += (int64_t)(int32_t)t2 * (int32_t)t8;
            acc += (int64_t)(int32_t)t1b * (int32_t)t3b;
            acc += (int64_t)(int32_t)v1 * (int32_t)v0;

            out = (int32_t)acc - 8192;

            t6 += 2;
            j += 1;
            t5 += 1;
            t4 += 1;
            t7 += 1;

            *(int16_t *)(t6 - 2) = (int16_t)out;
        } while (j != t9);

        i -= 1;
        j = s2 + s0;
        arg3 += s1;
    }

    return out;
}
