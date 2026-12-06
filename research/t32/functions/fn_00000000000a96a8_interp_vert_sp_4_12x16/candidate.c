/* GOT-resolved address of the shared 4-tap chroma interpolation coefficient table. */
#define G_CHROMA_FILTER ((const int16_t *)(uintptr_t)0x001603f8UL)

int32_t interp_vert_sp_4_12x16(int32_t arg1, int32_t arg2, char *arg3,
                               int32_t arg4, int32_t arg5)
{
    int i = 0;
    const int16_t *filter = G_CHROMA_FILTER + (arg5 << 3);
    const int16_t *row = (const int16_t *)arg1 - arg2;
    int32_t result = 0;

    for (int32_t i = 16; i != 0; i--) {
        const int16_t *tap0 = row;
        const int16_t *tap1 = tap0 + arg2;
        const int16_t *tap2 = tap1 + arg2;
        const int16_t *tap3 = tap2 + arg2;
        const int16_t *last = tap0 + 12;
        char *dst = arg3;

        while (1) {
            int32_t acc = (int32_t)tap1[0] * (int32_t)filter[1];
            acc += (int32_t)tap0[0] * (int32_t)filter[0];
            acc += (int32_t)tap2[0] * (int32_t)filter[2];
            acc += (int32_t)tap3[0] * (int32_t)filter[3];

            int32_t v = (int16_t)((acc + 0x80800) >> 12);

            if (v >= 0) {
                if (v >= 256)
                    v = 255;
            } else {
                v = 0;
                if (v >= 256)
                    v = 255;
            }

            result = v;
            *dst = (char)v;
            dst = dst + 1;

            if (tap0 == last)
                break;

            tap0 = tap0 + 1;
            tap1 = tap1 + 1;
            tap2 = tap2 + 1;
            tap3 = tap3 + 1;
        }

        row = tap3 - (arg2 << 1);
        arg3 = arg3 + arg4;
    }

    return result;
}
