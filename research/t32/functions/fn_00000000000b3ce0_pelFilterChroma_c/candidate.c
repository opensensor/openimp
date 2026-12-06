int32_t pelFilterChroma_c(char *arg1, int32_t arg2, int32_t arg3, int32_t arg4,
                          int32_t arg5, int32_t arg6)
{
    int i = 0;
    int32_t d = -arg3;
    char *p0 = arg1 + d;
    char *p1 = arg1 + (d << 1);
    char *p2 = p0 + (arg2 << 1);
    int32_t lim = -arg4;
    int32_t res = 0;

    for (int32_t i = 4; i != 0; i--) {
        int32_t a = (int32_t)(unsigned char)arg1[0];
        int32_t b = (int32_t)(unsigned char)p0[0];
        int32_t c = (int32_t)(unsigned char)p1[0];
        int32_t e = (int32_t)(unsigned char)p2[0];

        int32_t v = (((a - b) << 2) + c - e + 4) >> 3;

        if (v < lim)
            v = lim;
        if (arg4 < v)
            v = arg4;

        int32_t s = (v & arg5) + b;
        int32_t t = a - (v & arg6);

        if (s < 256) {
            a = (s < 0) ? 0 : (s & 0xff);
        } else {
            a = 255;
        }
        ((void **)p0)[0] = (char)a;

        if (t < 256) {
            s = (t < 0) ? 0 : (t & 0xff);
        } else {
            s = 255;
        }
        res = (t < 0);
        ((void **)arg1)[0] = (char)s;

        p0 += arg2;
        arg1 += arg2;
        p2 += arg2;
        p1 += arg2;
    }

    return res;
}
