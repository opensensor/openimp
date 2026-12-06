char pixelavg_pp_8x16(unsigned char *dst, int dst_stride, unsigned char *src,
                      int src_stride, unsigned char *src2, int src2_stride) {
    unsigned char result;
    int i;

    for (i = 16; i != 0; i--) {
        unsigned char *d = dst;
        unsigned char *s = src;
        unsigned char *s2 = src2;
        unsigned char *end = src + 8;

        do {
            result = (unsigned char)((*s + *s2 + 1) >> 1);
            *d = result;
            s++;
            s2++;
            d++;
        } while (s != end);

        src += src_stride;
        src2 += src2_stride;
        dst += dst_stride;
    }

    return result;
}
