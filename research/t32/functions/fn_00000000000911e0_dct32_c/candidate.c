void *dct32_c(int16_t *src, void *dst, int n)
{
    uint32_t tmp[512] __attribute__((aligned(32)));
    int i, j;
    void *(*pb)(void *, void *, int, int) = partialButterfly32_constprop_10;

    for (i = 0; i < 32; i++) {
        uint32_t *out = tmp + i * 8;
        int16_t *in = src + i * n;
        for (j = 0; j < 16; j++)
            ((void **)out)[j] = (uint32_t) in[j];
    }

    pb(tmp, tmp + 256, 4, 0);
    return pb(tmp + 256, dst, 11, 0);
}
