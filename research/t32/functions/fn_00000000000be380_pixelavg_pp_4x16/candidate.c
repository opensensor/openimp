void pixelavg_pp_4x16(unsigned char *dst, int dst_stride,
                      const unsigned char *src1, int src1_stride,
                      const unsigned char *src2, int src2_stride)
{
    int i;

    for (i = 0; i < 16; i++) {
        const unsigned char *j = src1;
        const unsigned char *k = src2;
        unsigned char *d = dst;

        do {
            *d++ = (*j++ + *k++ + 1) >> 1;
        } while (j != src1 + 4);

        dst  += dst_stride;
        src1 += src1_stride;
        src2 += src2_stride;
    }
}
