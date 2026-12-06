int16_t interp_vert_ss_4_4x8(int16_t *src, int stride, int16_t *dst,
                             int dst_stride, int filt)
{
    int16_t *f = src + (filt << 2);
    int16_t *j = src - stride;
    int16_t *out = dst;
    int i;

    for (i = 8; i != 0; ) {
        int16_t *a = j + stride;
        int16_t *b = a + stride;
        int16_t *row = b + stride;
        int16_t *d = row;
        int16_t *o = out;
        int16_t *end = j + 4;

        do {
            int acc;

            acc  = (int)a[0] * (int)f[1];
            acc += (int)j[0] * (int)f[0];
            acc += (int)b[0] * (int)f[2];
            acc += (int)d[0] * (int)f[3];

            *o++ = (int16_t)(acc >> 6);

            j++;
            a++;
            b++;
            d++;
        } while (j != end);

        i -= 1;
        j = row - (stride << 1);
        out += dst_stride;
    }

    return 0;
}
