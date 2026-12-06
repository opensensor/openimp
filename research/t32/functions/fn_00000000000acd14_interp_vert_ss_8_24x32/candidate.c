int32_t interp_vert_ss_8_24x32(int16_t *src, int32_t stride,
                               int16_t *dst, int32_t hsize,
                               const int16_t *filt)
{
    const int16_t *tap0;
    const int16_t *tap1;
    const int16_t *tap2;
    const int16_t *tap3;
    const int16_t *tap4;
    const int16_t *tap5;
    const int16_t *tap6;
    const int16_t *tap7;
    const int16_t *stop;
    int16_t *out;
    int32_t row;

    out = dst;

    for (row = 32; row != 0; row--) {
        tap0 = src - 3 * stride;
        tap1 = tap0 + stride;
        tap2 = tap1 + stride;
        tap3 = tap2 + stride;
        tap4 = tap3 + stride;
        tap5 = tap4 + stride;
        tap6 = tap5 + stride;
        tap7 = tap6 + stride;
        stop = tap0 + 24;

        do {
            int32_t acc;

            acc = tap0[0] * filt[0];
            acc += tap1[0] * filt[1];
            acc += tap2[0] * filt[2];
            acc += tap3[0] * filt[3];
            acc += tap4[0] * filt[4];
            acc += tap5[0] * filt[5];
            acc += tap6[0] * filt[6];
            acc += tap7[0] * filt[7];

            tap0++;
            tap1++;
            tap2++;
            tap3++;
            tap4++;
            tap5++;
            tap6++;
            tap7++;

            *out++ = (int16_t) (acc >> 6);
        } while (tap0 != stop);

        src += stride;
        out += hsize;
    }

    return 0;
}
