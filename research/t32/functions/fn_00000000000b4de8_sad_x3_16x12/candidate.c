int32_t sad_x3_16x12(unsigned char *f0, unsigned char *f1, unsigned char *f2,
                     unsigned char *f3, int32_t stride, int32_t *sad)
{
    int32_t s1 = 0;
    int32_t s2 = 0;
    int32_t s3 = 0;
    unsigned char *end = f0 + 768;

    ((void **)sad)[0] = 0;
    ((void **)sad)[1] = 0;
    ((void **)sad)[2] = 0;

    do {
        unsigned char *p0 = f0;
        unsigned char *p1 = f1;
        unsigned char *p2 = f2;
        unsigned char *p3 = f3;
        unsigned char *pend = f0 + 16;

        do {
            s1 += abs(*p0 - *p1);
            ((void **)sad)[0] = s1;
            s2 += abs(*p0 - *p2);
            ((void **)sad)[1] = s2;
            s3 += abs(*p0 - *p3);
            ((void **)sad)[2] = s3;
            p0++;
            p1++;
            p2++;
            p3++;
        } while (p0 != pend);

        f0 += 64;
        f1 += stride;
        f2 += stride;
        f3 += stride;
    } while (f0 != end);
}
