unsigned char pixelavg_pp_64x32(unsigned char *dst, int dst_stride,
                                unsigned char *src1, int src1_stride,
                                unsigned char *src2, int src2_stride)
{
    unsigned char result = 0;
    int h;

    for (h = 32; h != 0; h--) {
        unsigned char *d = dst;
        unsigned char *s1 = src1;
        unsigned char *s2 = src2;
        unsigned char *end = src1 + 64;

        do {
            result = (unsigned char)((*s1 + *s2 + 1) >> 1);
            *d = result;
            d++;
            s1++;
            s2++;
        } while (s1 != end);

        src1 += src1_stride;
        src2 += src2_stride;
        dst += dst_stride;
    }

    return result;
}
