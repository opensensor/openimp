char *interp_horiz_ps_8_16x16(void *src, int stride, int dst, int h2,
                              int16_t *filter, int wide)
{
    const uint8_t *s = (const uint8_t *)src;
    int16_t *d = (int16_t *)dst;
    int i, j;
    int rows = 16;
    int sstride = stride;

    if (wide != 0) {
        s -= stride * 3;
        rows = 23;
    } else {
        s -= stride;
    }

    for (i = 0; i < rows; i++) {
        const uint8_t *p = s;
        int16_t *q = d;
        for (j = 0; j < 16; j++) {
            int acc;
            acc = p[1] * filter[1];
            acc += p[0] * filter[0];
            acc += p[2] * filter[2];
            acc += p[3] * filter[3];
            acc += p[4] * filter[4];
            acc += p[5] * filter[5];
            acc += p[6] * filter[6];
            acc += p[7] * filter[7];
            *q++ = (int16_t)((acc - 8192) >> 14);
            p++;
        }
        s += sstride;
        d += h2;
    }

    return (char *)d;
}
