int32_t interp_vert_sp_8_48x64(int32_t src, int32_t stride, char *dst,
                               int32_t dstride, int32_t filter_index)
{
    const short filter[8] = { -13, 24, 411, -71, -13, 24, -13, 24 };
    const short *f = filter;
    const short *p = (const short *)src - 6 * stride;
    int rows;

    (void)filter_index;

    for (rows = 64; rows != 0; rows--) {
        const short *s5 = p + stride;
        const short *s4 = s5 + stride;
        const short *s3 = s4 + stride;
        const short *s2 = s3 + stride;
        const short *s1 = s2 + stride;
        const short *s0 = s1 + stride;
        const short *s7 = s0 + stride;
        const short *end = p + 48;
        char *out = dst;

        for (;;) {
            long long acc = (long long)*s5 * f[1];

            acc += (long long)*p  * f[0];
            acc += (long long)*s4 * f[2];
            acc += (long long)*s3 * f[3];
            acc += (long long)*s2 * f[4];
            acc += (long long)*s1 * f[5];
            acc += (long long)*s0 * f[6];
            acc += (long long)*s7 * f[7];

            p  += 1;
            s5 += 1;
            s4 += 1;
            s3 += 1;
            s2 += 1;
            s1 += 1;
            s0 += 1;
            s7 += 1;

            int v = (int)(short)((acc + 0x8800) >> 12);

            if (v >= 0) {
                if (v > 255)
                    v = 255;
            } else {
                v = 0;
                if (v > 255)
                    v = 255;
            }

            *out++ = (char)v;

            if (p == end)
                break;
        }

        p = s7 - 12 * stride;
        dst += dstride;
    }

    return 0;
}
