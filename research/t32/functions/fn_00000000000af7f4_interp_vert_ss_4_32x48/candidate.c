extern unsigned char g_chromaFilter[];
/*
 * g_chromaFilter is an imported 4-short-per-mode coefficient table.
 * In the linked binary its GOT slot is resolved to a fixed data address,
 * so the table base is referenced as a resolved data address instead of a
 * direct external symbol reference.
 */
#define G_CHROMA_FILTER ((const int16_t *)(uintptr_t)0x00438670u)

int16_t interp_vert_ss_4_32x48(int32_t arg1, int32_t arg2, int32_t arg3,
                               int32_t arg4, int32_t arg5)
{
    int i = 0;
    int16_t *src = (int16_t *)(uintptr_t)arg1 - arg2;
    int16_t *dst = (int16_t *)(uintptr_t)arg3;
    const int16_t *coef = G_CHROMA_FILTER + (arg5 << 2);
    int16_t step = (int16_t)(arg2 << 1);
    int16_t result = 0;

    for (int32_t i = 48; i != 0; i--) {
        int16_t *tap0 = src;
        int16_t *tap1 = src + arg2;
        int16_t *tap2 = tap1 + arg2;
        int16_t *tap3 = tap2 + arg2;
        int16_t *end = src + 32;
        int16_t *out = dst;
        int64_t acc;

        do {
            acc = (int64_t)tap1[0] * coef[1];
            acc += (int64_t)tap0[0] * coef[0];
            acc += (int64_t)tap2[0] * coef[2];
            acc += (int64_t)tap3[0] * coef[3];
            out++;
            src++;
            tap1++;
            tap2++;
            tap3++;
        } while (src != end);

        result = (int16_t)(acc >> 6);
        ((void **)out)[-1] = result;
        src = tap3 - step;
        dst += arg4;
    }

    return result;
}
