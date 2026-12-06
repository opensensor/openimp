int pixel_add_ps_4x8(char *dst, int dst_stride, char *src,
                     short *delta, int src_stride, int delta_stride)
{
    int row;

    for (row = 8; row != 0; row--) {
        char *s = src;
        char *d = dst;
        short *p = delta;
        char *end = src + 4;

        do {
            int v = (int)(unsigned char)*s + (int)*p;
            int out = 255;

            if (v < 256) {
                out = v & 0xff;
                if (v < 0)
                    out = 0;
            }

            *d = (char)out;
            s++;
            p++;
            d++;
        } while (s != end);

        src += src_stride;
        delta += delta_stride;
        dst += dst_stride;
    }

    return 0;
}
