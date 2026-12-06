int sad_x4_64x48(unsigned char *src, unsigned char *cand0, unsigned char *cand1,
                 unsigned char *cand2, unsigned char *cand3, int stride,
                 int *sad)
{
    unsigned char *row_end;
    unsigned char *end = src + 3072;
    unsigned char *p, *q0, *q1, *q2, *q3;
    int acc0 = 0, acc1 = 0, acc2 = 0, acc3 = 0;
    int diff = 0;
    int d, m;

    ((void **)sad)[0] = 0;
    ((void **)sad)[1] = 0;
    ((void **)sad)[2] = 0;
    ((void **)sad)[3] = 0;

    do {
        p = src;
        q0 = cand0;
        q1 = cand1;
        q2 = cand2;
        q3 = cand3;
        row_end = p + 64;
        src = row_end;

        do {
            d = (int)*p - (int)*q0;
            m = d >> 31;
            diff = (d ^ m) - m;
            acc0 += diff;
            ((void **)sad)[0] = acc0;

            d = (int)*p - (int)*q1;
            m = d >> 31;
            diff = (d ^ m) - m;
            acc1 += diff;
            ((void **)sad)[1] = acc1;

            d = (int)*p - (int)*q2;
            m = d >> 31;
            diff = (d ^ m) - m;
            acc2 += diff;
            ((void **)sad)[2] = acc2;

            d = (int)*p - (int)*q3;
            m = d >> 31;
            diff = (d ^ m) - m;
            acc3 += diff;
            ((void **)sad)[3] = acc3;

            p++;
            q0++;
            q1++;
            q2++;
            q3++;
        } while (p != row_end);

        cand0 += stride;
        cand1 += stride;
        cand2 += stride;
        cand3 += stride;
    } while (src != end);

    return diff;
}
