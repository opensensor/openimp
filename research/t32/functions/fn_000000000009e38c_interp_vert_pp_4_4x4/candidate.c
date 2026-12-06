extern unsigned char g_chromaFilter[];
/* g_chromaFilter is resolved through the GOT in the original binary. */
#define CHROMA_FILTER_BASE ((const int16_t *) 0x000b4000)

int32_t interp_vert_pp_4_4x4(int32_t arg1, int32_t arg2, char *arg3,
                             int32_t arg4, int32_t arg5)
{
    const int16_t *filter = CHROMA_FILTER_BASE + (arg5 << 2);
    char *j = (char *)(uintptr_t) arg1 - arg2;
    int32_t neg_step = (-arg2) << 1;
    int32_t result = 0;
    int32_t i = 4;

    do {
        char *p1 = j + arg2;
        char *p2 = p1 + arg2;
        char *p3 = p2 + arg2;
        char *out = arg3;
        char *end = j + 4;

        do {
            int32_t acc = (int32_t) (uint8_t) *p1 * (int32_t) filter[1];
            acc += (int32_t) (uint8_t) *j * (int32_t) filter[0];
            acc += (int32_t) (uint8_t) *p2 * (int32_t) filter[2];
            acc += (int32_t) (uint8_t) *p3 * (int32_t) filter[3];

            int32_t v = (acc + 32) >> 6;

            if ((int16_t) v < 0)
                result = 0;
            else
                result = (int16_t) v;

            if (result >= 256)
                result = 255;

            *out++ = (char) result;

            j++;
            p1++;
            p2++;
            p3++;
        } while (j != end);

        j = p3 + neg_step;
        arg3 += arg4;
        i--;
    } while (i != 0);

    return result;
}
