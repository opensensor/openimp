int pixel_add_ps_16x32(unsigned char *dst, int dst_stride,
                       unsigned char *src, short *add,
                       int src_stride, int add_stride)
{
    int i;

    for (i = 32; i != 0; i--) {
        unsigned char *s = src;
        unsigned char *send = src + 16;
        unsigned char *d = dst;
        short *a = add;

        do {
            int v = (int)*s + (int)*a;

            if (v > 255) {
                *d = 255;
            } else {
                int out = v & 0xff;
                if (v < 0)
                    out = 0;
                *d = out;
            }
            s++;
            a++;
            d++;
        } while (s != send);

        src += src_stride;
        add += add_stride;
        dst += dst_stride;
    }
}
