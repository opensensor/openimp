int32_t I265eRPS_sortDeltaPOC(void *arg1)
{
    int32_t *base = (int32_t *)arg1;
    char *bbase = (char *)arg1;
    int32_t num = base[1];
    int32_t total = num + base[2];

    if (total >= 2) {
        int32_t *j = base + 0x14;
        char *k = bbase + 0x90;
        char *kend = bbase + total + 143;

        do {
            int32_t key = j[1];
            char kf = k[1];
            int32_t *p = j;
            char *q = k;

            if ((char *)p >= (char *)arg1 + 0x50) {
                do {
                    int32_t cur = p[0];
                    int32_t lt = (key < cur);
                    if (lt != 0) {
                        char cf = q[0];
                        ((void **)p)[1] = cur;
                        ((void **)q)[1] = cf;
                        ((void **)p)[0] = key;
                        ((void **)q)[0] = kf;
                    }
                    p -= 1;
                    q -= 1;
                } while (p != base + 0x13);
            }
            k += 1;
            j += 1;
        } while (k != kend);
    }

    int32_t half = num >> 1;
    if (half <= 0)
        return half;

    {
        int32_t *dst = base + 0x14;
        char *df = bbase + 0x90;
        int32_t *src = base + num + 19;
        char *sf = bbase + num + 143;
        int32_t *dstend = base + half + 20;

        do {
            int32_t a = src[0];
            int32_t b = dst[0];
            char af = df[0];
            char bf = sf[0];
            src -= 1;
            ((void **)dst)[0] = a;
            ((void **)df)[0] = bf;
            ((void **)src)[1] = b;
            df += 1;
            sf -= 1;
            ((void **)sf)[1] = af;
        } while (dst != dstend);
    }

    return half;
}
