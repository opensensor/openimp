int32_t interp_vert_sp_4_8x16(int32_t arg1, int32_t arg2, char *arg3,
                              int32_t arg4, int32_t arg5)
{
    int16_t *src = (int16_t *)(uintptr_t)arg1;
    int16_t *row = src - arg2;
    int16_t *filter = (int16_t *)(uintptr_t)0xffff8670 + (arg5 << 2);
    char *dst = arg3;
    int16_t *t3, *t2, *s2, *t5, *t6;
    char *t4;
    long long acc;
    int32_t v;
    int32_t result;
    int32_t i;

    for (i = 16; i != 0; ) {
        t3 = row + arg2;
        t2 = t3 + arg2;
        s2 = t2 + arg2;
        t5 = s2;
        t4 = dst;
        t6 = row + 8;

        while (1) {
            acc = (long long)(*t3) * (long long)filter[1];
            acc += (long long)(*row) * (long long)filter[0];
            acc += (long long)(*t2) * (long long)filter[2];
            acc += (long long)(*t5) * (long long)filter[3];

            row++;
            t3++;
            t2++;
            t5++;

            v = (int32_t)((uint32_t)acc + 0x80800u) >> 12;
            v = (int32_t)(int16_t)v;

            if (v >= 0) {
                result = v;
                if (result >= 256)
                    result = 255;
                *t4 = (char)result;
                t4++;
                if (row == t6)
                    break;
            } else {
                result = 0;
                if (result >= 256)
                    result = 255;
                *t4 = (char)result;
                t4++;
                if (row == t6)
                    break;
            }
        }

        i--;
        row = s2 - 2 * arg2;
        dst += arg4;
    }

    return result;
}
