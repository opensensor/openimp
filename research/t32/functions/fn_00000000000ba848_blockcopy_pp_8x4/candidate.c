char *blockcopy_pp_8x4(char *dst, int dstride, char *src, int sstride)
{
    char *j;
    int i;

    for (i = 4; i != 0; i--) {
        char *d = dst;

        for (j = src; j != src + 8; j++)
            *d++ = *j;

        dst += dstride;
        src += sstride;
    }

    return j;
}
