int32_t sad_x4_32x24(char *pix, char *pix1, char *pix2, int32_t pix3_, int32_t pix4_,
                    int32_t stride, int32_t *sads)
{
    char *pix3 = (char *)pix3_;
    char *pix4 = (char *)pix4_;
    int32_t sad0, sad1, sad2, sad3;
    int32_t d = 0;
    int i, j;

    ((void **)sads)[0] = 0;
    ((void **)sads)[1] = 0;
    ((void **)sads)[2] = 0;
    ((void **)sads)[3] = 0;

    sad0 = 0;
    sad1 = 0;
    sad2 = 0;
    sad3 = 0;

    for (i = 0; i < 24; i++) {
        for (j = 0; j < 32; j++) {
            d = pix[j] - pix1[j];
            if (d < 0)
                d = -d;
            sad0 += d;
            ((void **)sads)[0] = sad0;

            d = pix[j] - pix2[j];
            if (d < 0)
                d = -d;
            sad1 += d;
            ((void **)sads)[1] = sad1;

            d = pix[j] - pix4[j];
            if (d < 0)
                d = -d;
            sad2 += d;
            ((void **)sads)[2] = sad2;

            d = pix[j] - pix3[j];
            if (d < 0)
                d = -d;
            sad3 += d;
            ((void **)sads)[3] = sad3;
        }

        pix  += 64;
        pix1 += stride;
        pix2 += stride;
        pix3 += stride;
        pix4 += stride;
    }

    return d;
}
