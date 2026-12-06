void pixelavg_pp_12x16(unsigned char *dst, int dst_stride,
                       const unsigned char *src1, int src1_stride,
                       const unsigned char *src2, int src2_stride)
{
    int i;

    for (i = 16; i != 0; i--) {
        unsigned char *d = dst;
        const unsigned char *p1 = src1;
        const unsigned char *p2 = src2;

        do {
            *d++ = (*p1++ + *p2++ + 1) >> 1;
        } while (p1 != src1 + 12);

        dst  += dst_stride;
        src1 += src1_stride;
        src2 += src2_stride;
    }
}
