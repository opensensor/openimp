char pixelavg_pp_4x4(unsigned char *dst, int dst_stride,
                     unsigned char *src1, int src1_stride,
                     unsigned char *src2, int src2_stride)
{
    unsigned char result;
    int i;

    for (i = 4; i != 0; i--) {
        unsigned char *s1 = src1;
        unsigned char *s2 = src2;
        unsigned char *d  = dst;
        unsigned char *end = src1 + 4;

        do {
            result = (*s1 + *s2 + 1) >> 1;
            *d = result;
            s1++;
            s2++;
            d++;
        } while (s1 != end);

        src1 += src1_stride;
        src2 += src2_stride;
        dst  += dst_stride;
    }

    return result;
}
