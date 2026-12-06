int32_t interp_vert_sp_4_16x32(int32_t arg1, int32_t arg2, char *arg3, int32_t arg4, int32_t arg5)
{
    /* The vertical chroma coefficient table is fetched from the global offset
       table: the incoming PIC displacement register yields the GOT base, and the
       coefficient slot sits at a fixed negative displacement from that base. */
    register void *pic_disp __asm__("$25");
    int16_t *src;
    const int16_t *coef;
    char *dst;
    char *got_base;
    const int16_t *coef_slot;
    int32_t row;

    src = (int16_t *)arg1 - arg2;
    got_base = (char *)pic_disp + 0x160000 - 448;
    coef_slot = (const int16_t *)(got_base - 31120);
    coef = coef_slot + (arg5 << 2);
    dst = arg3;

    for (row = 32; row != 0; row--) {
        int16_t *tap0 = src;
        int16_t *tap1 = src + arg2;
        int16_t *tap2 = tap1 + arg2;
        int16_t *tap3 = tap2 + arg2;
        char *out = dst;
        int16_t *limit = src + 16;

        for (;;) {
            int32_t sample0 = tap1[0];
            int32_t weight1 = coef[1];
            int32_t sample1 = tap0[0];
            int32_t weight0 = coef[0];
            int64_t acc = (int64_t)sample0 * weight1;
            int32_t sample2 = tap2[0];
            int32_t weight2 = coef[2];
            int32_t sample3 = tap3[0];
            int32_t weight3 = coef[3];

            tap0++;
            tap1++;
            tap2++;
            tap3++;

            acc += (int64_t)sample1 * weight0;
            acc += (int64_t)sample2 * weight2;
            acc += (int64_t)sample3 * weight3;

            int32_t val = (int16_t)((int32_t)((uint32_t)acc + 0x8800u) >> 12);

            if (val >= 0) {
                if (val >= 256)
                    val = 255;
                *out++ = (char)val;
                if (tap0 == limit)
                    break;
            } else {
                val = 0;
                if (val >= 256)
                    val = 255;
                *out++ = (char)val;
                if (tap0 == limit)
                    break;
            }
        }

        src += arg2;
        dst += arg4;
    }

    return 0;
}
