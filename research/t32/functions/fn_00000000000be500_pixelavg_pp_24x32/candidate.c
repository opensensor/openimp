void pixelavg_pp_24x32(unsigned char *dst, int dst_stride,
                       const unsigned char *a, int a_stride,
                       const unsigned char *b, int b_stride)
{
    int h = 32;

    do {
        const unsigned char *j = a;
        const unsigned char *bp = b;
        unsigned char *out = dst;
        const unsigned char *end = a + 24;

        do {
            *out = (unsigned char)((*j + *bp + 1) >> 1);
            j++;
            bp++;
            out++;
        } while (j != end);

        h -= 1;
        a += a_stride;
        b += b_stride;
        dst += dst_stride;
    } while (h != 0);
}
