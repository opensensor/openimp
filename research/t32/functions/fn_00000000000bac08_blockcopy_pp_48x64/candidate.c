char *blockcopy_pp_48x64(char *dst, int dst_stride, char *src, int src_stride)
{
    char *j;
    int i;

    for (i = 64; i != 0; i--) {
        char *d = dst;
        char *end = src + 48;

        for (j = src; j != end; j++)
            *d++ = *j;

        dst += dst_stride;
        src += src_stride;
    }

    return j;
}
