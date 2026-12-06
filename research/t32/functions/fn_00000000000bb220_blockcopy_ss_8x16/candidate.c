/*
 * blockcopy_ss_8x16: copy a 8 x 16 block of signed 16-bit samples from
 * src to dst using independent source/destination strides.
 */
int16_t *blockcopy_ss_8x16(int16_t *dst, int dst_stride,
                           int16_t *src, int src_stride)
{
    int16_t *p;
    int n = 16;

    do {
        int16_t *d = dst;

        p = src;
        do {
            *d++ = *p++;
        } while (p != src + 8);

        dst += dst_stride;
        src += src_stride;
    } while (--n != 0);

    return p;
}
