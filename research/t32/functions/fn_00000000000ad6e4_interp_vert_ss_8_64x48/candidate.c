int32_t interp_vert_ss_8_64x48(int32_t src, int32_t stride, int32_t dst,
                               int32_t dstride, const int16_t *filter)
{
    const int16_t *f = filter;
    int16_t *j = (int16_t *)src - stride * 3;
    int16_t *d = (int16_t *)dst;
    int32_t i;

    for (i = 48; i != 0; i--) {
        int16_t *p0 = j;
        int16_t *p1 = p0 + stride;
        int16_t *p2 = p1 + stride;
        int16_t *p3 = p2 + stride;
        int16_t *p4 = p3 + stride;
        int16_t *p5 = p4 + stride;
        int16_t *p6 = p5 + stride;
        int16_t *p7 = p6 + stride;
        int16_t *row = p7;
        const int16_t *end = p0 + 64;

        do {
            int64_t acc = (int64_t)(*p1) * f[1];

            acc += (int64_t)(*p0) * f[0];
            acc += (int64_t)(*p2) * f[2];
            acc += (int64_t)(*p3) * f[3];
            acc += (int64_t)(*p4) * f[4];
            acc += (int64_t)(*p5) * f[5];
            acc += (int64_t)(*p6) * f[6];
            acc += (int64_t)(*p7) * f[7];

            *d++ = (int16_t)(acc >> 6);

            p0++;
            p1++;
            p2++;
            p3++;
            p4++;
            p5++;
            p6++;
            p7++;
        } while (p0 != end);

        j = row - stride * 6;
        d += dstride;
    }

    return 0;
}
