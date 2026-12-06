void xvec_initBuffer(int arg1, int arg2, int arg3, void *arg4, int arg5)
{
    unsigned char *out = (unsigned char *)arg1;
    unsigned char *src = (unsigned char *)arg4 + (arg2 * arg5);
    int i;

    if (arg5 <= 0)
        return;

    for (i = 0; i < arg5; i++) {
        ((void **)out)[0] = xvec_sbacInit(arg3, src[0]);
        ((void **)out)[1] = 0;
        out += 2;
        src++;
    }
}
