void frame_init_lowres_core(unsigned char *src0, unsigned char *dst0,
                            unsigned char *dstf, unsigned char *dst1,
                            unsigned char *dst2, int stride, int stride2,
                            int width, int height)
{
    unsigned char *srcp, *s1p, *s2p, *d0, *df, *d1, *d2, *end;
    int a, b, y;

    if (height > 0) {
        srcp = src0 + 1;

        for (y = 0; y != height; y++) {
            if (width > 0) {
                s1p = srcp + stride;
                s2p = s1p + stride;
                d0 = dst0;
                df = dstf;
                d1 = dst1;
                d2 = dst2;
                end = dst0 + width;

                do {
                    a = (srcp[0] + s1p[0] + 1) >> 1;
                    b = (srcp[1] + s1p[1] + 1) >> 1;
                    *d0 = (a + b + 1) >> 1;
                    d0++;

                    a = (srcp[1] + s1p[1] + 1) >> 1;
                    b = (srcp[2] + s1p[2] + 1) >> 1;
                    *df = (a + b + 1) >> 1;
                    df++;

                    srcp += 2;
                    s1p += 2;

                    a = (s1p[-2] + s2p[0] + 1) >> 1;
                    b = (s1p[-1] + s2p[1] + 1) >> 1;
                    *d1 = (a + b + 1) >> 1;
                    d1++;

                    a = (s1p[-1] + s2p[1] + 1) >> 1;
                    b = (s1p[0] + s2p[2] + 1) >> 1;
                    *d2 = (a + b + 1) >> 1;
                    d2++;

                    s2p += 2;
                } while (end != d0);
            }

            dst0 += stride2;
            dstf += stride2;
            dst1 += stride2;
            dst2 += stride2;
            srcp += stride * 2;
        }
    }
}
