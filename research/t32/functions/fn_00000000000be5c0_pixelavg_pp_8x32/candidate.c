int pixelavg_pp_8x32(unsigned char *dst, int dst_stride,
                     unsigned char *src1, int src1_stride,
                     unsigned char *src2, int src2_stride)
{
    unsigned char *d;
    unsigned char *s;
    unsigned char *a;
    unsigned char *end;
    int i;
    int res;

    for (i = 32; i != 0; i--) {
        s   = src1;
        a   = src2;
        d   = dst;
        end = src1 + 8;

        do {
            res  = (*s++ + *a++ + 1) >> 1;
            *d++ = res;
        } while (s != end);

        src1 += src1_stride;
        src2 += src2_stride;
        dst  += dst_stride;
    }

    return res;
}
