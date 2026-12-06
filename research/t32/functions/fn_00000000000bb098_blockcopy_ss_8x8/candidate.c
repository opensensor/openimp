int16_t *blockcopy_ss_8x8(int16_t *dst, int dst_stride, int16_t *src, int src_stride)
{
    int16_t *s;
    int16_t *d;
    int16_t *end;
    int i;

    for (i = 8; i != 0; i--) {
        s = src;
        d = dst;
        end = src + 8;

        do {
            *d++ = *s++;
        } while (s != end);

        dst += dst_stride;
        src += src_stride;
    }

    return s;
}
