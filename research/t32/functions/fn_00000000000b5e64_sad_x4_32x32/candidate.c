int sad_x4_32x32(char *arg1, char *arg2, char *arg3, int arg4,
                 int arg5, int arg6, int *arg7)
{
    char *org = arg1;
    char *org_end = arg1 + 2048;
    char *ref0 = arg2;
    char *ref1 = arg3;
    int acc3, acc2, acc1, acc0;
    int d, m;

    ((void **)arg7)[0] = 0;
    ((void **)arg7)[1] = 0;
    ((void **)arg7)[2] = 0;
    ((void **)arg7)[3] = 0;

    acc3 = 0;
    acc2 = 0;
    acc1 = 0;
    acc0 = 0;

    do {
        char *j = org;
        char *j_end = org + 32;
        unsigned char *p0 = (unsigned char *) ref0;
        unsigned char *p1 = (unsigned char *) ref1;
        unsigned char *p2 = (unsigned char *) arg4;
        unsigned char *p3 = (unsigned char *) arg5;

        do {
            d = (int) (unsigned char) *j - (int) (unsigned char) *p0;
            m = d >> 31;
            acc0 += (d ^ m) - m;
            ((void **)arg7)[0] = acc0;

            d = (int) (unsigned char) *j - (int) (unsigned char) *p1;
            m = d >> 31;
            acc1 += (d ^ m) - m;
            ((void **)arg7)[1] = acc1;

            d = (int) (unsigned char) *j - (int) (unsigned char) *p2;
            m = d >> 31;
            acc2 += (d ^ m) - m;
            ((void **)arg7)[2] = acc2;

            d = (int) (unsigned char) *j - (int) (unsigned char) *p3;
            m = d >> 31;
            acc3 += (d ^ m) - m;
            ((void **)arg7)[3] = acc3;

            j++;
            p0++;
            p1++;
            p2++;
            p3++;
        } while (j != j_end);

        org += 64;
        ref0 += arg6;
        ref1 += arg6;
        arg4 += arg6;
        arg5 += arg6;
    } while (org != org_end);
}
