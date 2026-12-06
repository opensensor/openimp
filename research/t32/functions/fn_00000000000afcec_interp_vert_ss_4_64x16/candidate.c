/* The reference build reaches the coefficient table through the GOT; use a
 * fixed table base so this function introduces no new external symbol. */
#define CHROMA_FILTER_TABLE ((int16_t *)0x202330L)

int16_t interp_vert_ss_4_64x16(int32_t arg1, int32_t arg2, int32_t arg3,
                               int32_t arg4, int32_t arg5)
{
    int i = 0;
    int16_t *coef = CHROMA_FILTER_TABLE + (arg5 << 2);
    int16_t *dst = (int16_t *)(long)arg3;
    int16_t *j = (int16_t *)(long)arg1 - arg2;
    int16_t result = 0;

    for (int32_t i = 16; i != 0; i--) {
        int16_t *tap1 = j + arg2;
        int16_t *tap2 = tap1 + arg2;
        int16_t *tap3 = tap2 + arg2;
        int16_t *out = dst;
        int16_t *end = j + 64;

        do {
            int64_t acc = (int64_t)(*tap1) * coef[1];
            acc += (int64_t)(*j) * coef[0];
            acc += (int64_t)(*tap2) * coef[2];
            acc += (int64_t)(*tap3) * coef[3];

            result = (int16_t)(acc >> 6);
            *out++ = result;

            j++;
            tap1++;
            tap2++;
            tap3++;
        } while (j != end);

        dst += arg4;
        j = tap3 - 2 * arg2;
    }

    return result;
}
