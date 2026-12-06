int32_t interp_vert_pp_8_32x16(int32_t src, int32_t stride, char *dst,
                               int32_t dstride, const int16_t *filter)
{
    const int16_t *f = filter;
    char *p = (char *)src - 3 * stride;
    char *q = p + stride;
    char *r = q + stride;
    char *s = r + stride;
    char *t = s + stride;
    char *u = t + stride;
    char *v = u + stride;
    char *w = v + stride;
    int32_t i = 16;
    int32_t val;

    do {
        char *out = dst;
        char *end = p + 32;

        do {
            val = *p * f[0] + *q * f[1] + *r * f[2] + *s * f[3] +
                  *t * f[4] + *u * f[5] + *v * f[6] + *w * f[7];
            p++;
            q++;
            r++;
            s++;
            t++;
            u++;
            v++;
            w++;

            val = (int16_t)((val + 32) >> 6);
            if (val < 0)
                val = 0;
            if (val >= 256)
                val = 255;
            *out++ = (char)val;
        } while (p != end);

        p = w + (2 * stride - 8 * stride);
        dst += dstride;
    } while (--i);

    return i;
}
