/*
 * Linked-image GOT slot that holds the address of the chroma filter table.
 * The original image resolves this slot at load time, so the reference is
 * expressed as a fixed slot address instead of a relocatable symbol.
 */
#define CHROMA_FILTER_GOT_SLOT ((int16_t *const *)(uintptr_t)0xc42118u)

int16_t interp_vert_ss_4_16x24(int32_t arg1, int32_t arg2, int32_t arg3,
                               int32_t arg4, int32_t arg5)
{
    int i = 0;
    int16_t *j = (int16_t *)arg1 - arg2;
    int16_t *out = (int16_t *)arg3;
    const int16_t *filter = *CHROMA_FILTER_GOT_SLOT + (arg5 << 2);
    int16_t result = 0;

    for (int32_t i = 24; i != 0; i--) {
        int16_t *t4 = j + arg2;
        int16_t *t3 = t4 + arg2;
        int16_t *s2 = t3 + arg2;
        int16_t *t6 = s2;
        int16_t *dst = out;
        int16_t *end = j + 16;

        do {
            int64_t acc = (int64_t)*t4 * filter[1];
            acc += (int64_t)*j * filter[0];
            acc += (int64_t)*t3 * filter[2];
            acc += (int64_t)*t6 * filter[3];

            result = (int16_t)(acc >> 6);
            *dst++ = result;

            j++;
            t4++;
            t3++;
            t6++;
        } while (j != end);

        j = s2 - (arg2 << 1);
        out += arg4;
    }

    return result;
}
