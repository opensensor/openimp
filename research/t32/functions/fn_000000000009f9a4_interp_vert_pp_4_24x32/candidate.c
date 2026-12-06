/*
 * Vertical 4-tap chroma interpolation, 24x32 block.
 * The chroma filter coefficient table is module-local; each coefficient set
 * is selected by (filter_set << 3) halfword entries.
 */
#define CHROMA_FILTER_TABLE ((const int16_t *)(uintptr_t)0x16276c)

int32_t interp_vert_pp_4_24x32(int32_t arg1, int32_t arg2, char *arg3,
                               int32_t arg4, int32_t arg5)
{
    const int16_t *filter = CHROMA_FILTER_TABLE + (arg5 << 3);
    char *src = (char *)arg1 - arg2;
    char *dst = arg3;
    const int32_t neg_stride = -arg2 * 2;
    int32_t i;

    for (i = 32; i != 0; i--) {
        char *row1 = src + arg2;
        char *row2 = row1 + arg2;
        char *row3 = row2 + arg2;
        char *p0 = src;
        char *p1 = row1;
        char *p2 = row2;
        char *p3 = row3;
        char *out = dst;
        char *end = src + 24;

        do {
            int64_t acc = (int64_t)(int32_t)(uint8_t)p1[0] * (int32_t)filter[1];

            acc += (int64_t)(int32_t)(uint8_t)p0[0] * (int32_t)filter[0];
            acc += (int64_t)(int32_t)(uint8_t)p2[0] * (int32_t)filter[2];
            acc += (int64_t)(int32_t)(uint8_t)p3[0] * (int32_t)filter[3];

            int32_t v = (int16_t)((int32_t)(acc + 32) >> 6);

            if (v >= 0) {
                if (v > 255)
                    v = 255;
            } else {
                v = 0;
            }

            *out++ = (char)v;

            p0++;
            p1++;
            p2++;
            p3++;
        } while (p0 != end);

        dst += arg4;
        src = row3 + neg_stride;
    }
}
