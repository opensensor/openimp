unsigned char pixelavg_pp_16x8(unsigned char *dst, int dst_stride,
                               unsigned char *src1, int src1_stride,
                               unsigned char *src2, int src2_stride)
{
    unsigned char result;
    int i = 8;

    do {
        unsigned char *d = dst;
        unsigned char *s1 = src1;
        unsigned char *s2 = src2;
        unsigned char *end = src1 + 16;

        do {
            result = (unsigned char)((*s1 + *s2 + 1) >> 1);
            *d++ = result;
            s1++;
            s2++;
        } while (s1 != end);

        i--;
        src1 += src1_stride;
        src2 += src2_stride;
        dst += dst_stride;
    } while (i != 0);

    return result;
}
