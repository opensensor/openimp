char *interp_horiz_pp_8_8x16(void *src, int srcStride, char *dst, int dstStride, int phase)
{
    unsigned char *base = (unsigned char *)src;
    short *filter = (short *)(base + (phase << 4));
    unsigned char *srcp = base - 3;
    unsigned char *dstp = (unsigned char *)dst;
    unsigned char *end;
    unsigned char *s;
    int i;

    for (i = 16; i != 0; i--) {
        s = srcp;
        end = srcp + 8;

        do {
            int acc;
            short v;

            acc = s[1] * filter[1];
            acc += s[0] * filter[0];
            acc += s[2] * filter[2];
            acc += s[3] * filter[3];
            acc += s[4] * filter[4];
            acc += s[5] * filter[5];
            acc += s[6] * filter[6];
            acc += s[7] * filter[7];

            v = (acc + 32) >> 6;

            if (v < 0) {
                *dstp = 0;
            } else {
                if (v > 255)
                    v = 255;
                *dstp = v;
            }

            dstp++;
            s++;
        } while (s != end);

        srcp += srcStride;
        dstp += dstStride;
    }

    return (char *)s;
}
