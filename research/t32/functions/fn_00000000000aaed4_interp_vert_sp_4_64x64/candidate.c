int32_t interp_vert_sp_4_64x64(int32_t arg1, int32_t arg2, char *arg3,
                               int32_t arg4, int32_t arg5)
{
    int i = 0;
    short *const *filter_slot = (short *const *)(uintptr_t)0x202110;
    short *src = (short *)arg1 - arg2;
    short *filter = *filter_slot + (arg5 << 2);
    char *dst = arg3;
    int32_t step = arg2 * 2;
    int32_t result = 0;

    for (int32_t i = 64; i != 0; i--) {
        short *p0 = src;
        short *p1 = src + arg2;
        short *p2 = src + step;
        short *p3 = src + step + arg2;
        char *out = dst;
        short *end = src + 64;

        do {
            long long acc = (long long)p1[0] * filter[1];
            acc += (long long)p0[0] * filter[0];
            acc += (long long)p2[0] * filter[2];
            acc += (long long)p3[0] * filter[3];

            p0++;
            p1++;
            p2++;
            p3++;

            result = (int16_t)((int32_t)(acc + 0x80800LL) >> 12);

            if (result >= 0) {
                if (result >= 256)
                    result = 255;
                *out = (char)result;
                out++;
                if (p0 == end)
                    break;
            } else {
                result = 0;
                *out = (char)result;
                out++;
                if (p0 == end)
                    break;
            }
        } while (p0 != end);

        src = p3 - step;
        dst += arg4;
    }

    return result;
}
