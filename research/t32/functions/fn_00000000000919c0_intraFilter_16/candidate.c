char intraFilter_16(char *arg1, char *arg2)
{
    unsigned char *src = (unsigned char *)arg1;
    unsigned char *dst = (unsigned char *)arg2;
    unsigned int c0 = src[0];
    unsigned char c32 = src[32];
    unsigned char c64 = src[64];
    unsigned char *i = src + 1;
    unsigned char *o = dst + 1;
    int result;

    do {
        result = ((i[0] << 1) + i[-1] + i[1] + 2) >> 2;
        i++;
        *o = (unsigned char)result;
        o++;
    } while (i != src + 32);

    ((void **)dst)[32] = c32;

    ((void **)dst)[0] = (unsigned char)(((c0 << 1) + src[1] + src[33] + 2) >> 2);

    ((void **)dst)[33] = (unsigned char)(((src[33] << 1) + c0 + src[34] + 2) >> 2);

    i = src + 34;
    o = dst + 34;

    do {
        result = ((i[0] << 1) + i[-1] + i[1] + 2) >> 2;
        i++;
        *o = (unsigned char)result;
        o++;
    } while (i != src + 64);

    ((void **)dst)[64] = c64;

    return (char)result;
}
