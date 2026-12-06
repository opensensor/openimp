int32_t sad_x4_32x64(char *pix_arg, char *f1_arg, char *f2_arg,
                     int32_t f3_arg, int32_t f4_arg,
                     int32_t stride, int32_t *sums)
{
    unsigned char *pix = (unsigned char *) pix_arg;
    unsigned char *f1  = (unsigned char *) f1_arg;
    unsigned char *f2  = (unsigned char *) f2_arg;
    unsigned char *f3  = (unsigned char *) f3_arg;
    unsigned char *f4  = (unsigned char *) f4_arg;

    unsigned char *outer_end = pix + 4096;
    unsigned char *inner_end;

    int32_t s0 = 0, s1 = 0, s2 = 0, s3 = 0;
    int32_t result = 0;

    ((void **)sums)[0] = 0;
    ((void **)sums)[1] = 0;
    ((void **)sums)[2] = 0;
    ((void **)sums)[3] = 0;

    while (pix != outer_end) {
        unsigned char *p = pix;
        unsigned char *q1 = f1;
        unsigned char *q2 = f2;
        unsigned char *q3 = f3;
        unsigned char *q4 = f4;

        inner_end = pix + 32;

        while (p != inner_end) {
            s0 += abs((int) *p - (int) *q1);
            ((void **)sums)[0] = s0;

            s1 += abs((int) *p - (int) *q2);
            ((void **)sums)[1] = s1;

            s2 += abs((int) *p - (int) *q3);
            ((void **)sums)[2] = s2;

            result = abs((int) *p - (int) *q4);
            s3 += result;
            ((void **)sums)[3] = s3;

            p++;
            q1++;
            q2++;
            q3++;
            q4++;
        }

        pix += 64;
        f1 += stride;
        f2 += stride;
        f3 += stride;
        f4 += stride;
    }

    return result;
}
