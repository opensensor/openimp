int32_t pixel_add_ps_16x16(char *dst, int32_t dst_stride, char *src,
                           int16_t *src2, int32_t src_stride,
                           int32_t src2_stride)
{
    int32_t rows;

    for (rows = 16; rows != 0; rows--) {
        char *s = src;
        char *d = dst;
        int16_t *w = src2;
        char *end = src + 16;

        do {
            int32_t v = (int32_t)(unsigned char)*s;
            int32_t acc = 255;

            v += (int32_t)*w;
            if (v < 256) {
                acc = v & 0xff;
                if (v < 0)
                    acc = 0;
            }
            *d = (char)acc;
            s++;
            w++;
            d++;
        } while (s != end);

        src += src_stride;
        src2 += src2_stride;
        dst += dst_stride;
    }

    return 0;
}
