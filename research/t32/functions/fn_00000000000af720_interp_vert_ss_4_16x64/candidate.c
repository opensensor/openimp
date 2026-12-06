extern int16_t interp_vert_ss_4_16x64(int32_t arg1, int32_t arg2, int32_t arg3,
                                      int32_t arg4, int32_t arg5);

#define CHROMA_FILTER_ROWS  16
#define CHROMA_FILTER_ROW   4

int16_t interp_vert_ss_4_16x64(int32_t arg1, int32_t arg2, int32_t arg3,
                               int32_t arg4, int32_t arg5)
{
    int i = 0;
    int16_t *coeff = (int16_t *)(long)0x15a380 + (arg5 << 2);
    int16_t *j = (int16_t *)(long)arg1 - arg2;
    int16_t *row = (int16_t *)(long)arg3;
    int32_t result = 0;

    for (int32_t i = 64; i != 0; i--) {
        int16_t *p1 = j + arg2;
        int16_t *p2 = p1 + arg2;
        int16_t *p3 = p2 + arg2;
        int16_t *q1 = p1;
        int16_t *q2 = p2;
        int16_t *q3 = p3;
        int16_t *dst = row;
        int16_t *end = j + 16;

        do {
            int64_t acc = (int64_t)coeff[1] * (int32_t)*q1;
            acc += (int64_t)coeff[0] * (int32_t)*j;
            acc += (int64_t)coeff[2] * (int32_t)*q2;
            acc += (int64_t)coeff[3] * (int32_t)*q3;

            result = (int32_t)(acc >> 6);
            *dst++ = (int16_t)result;

            j++;
            q1++;
            q2++;
            q3++;
        } while (j != end);

        j = (int16_t *)((char *)p3 - 4 * arg2);
        row += arg4;
    }

    return (int16_t)result;
}
