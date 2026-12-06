int32_t sad_x3_8x8(unsigned char *arg1, unsigned char *arg2,
                   unsigned char *arg3, unsigned char *arg4,
                   int32_t arg5, int32_t *arg6)
{
    unsigned char *end = arg1 + 512;
    unsigned char *j;
    unsigned char *p2;
    unsigned char *p3;
    unsigned char *p4;
    int32_t s0 = 0;
    int32_t s1 = 0;
    int32_t s2 = 0;
    int32_t d = 0;

    ((void **)arg6)[0] = 0;
    ((void **)arg6)[1] = 0;
    ((void **)arg6)[2] = 0;

    do {
        unsigned char *limit = arg1 + 8;

        j = arg1;
        p2 = arg2;
        p3 = arg3;
        p4 = arg4;

        do {
            s0 += abs(*j - *p2);
            p2++;
            ((void **)arg6)[0] = s0;

            s1 += abs(*j - *p3);
            p3++;
            ((void **)arg6)[1] = s1;

            d = abs(*j - *p4);
            p4++;
            s2 += d;
            ((void **)arg6)[2] = s2;
        } while (++j != limit);

        arg1 += 64;
        arg2 += arg5;
        arg3 += arg5;
        arg4 += arg5;
    } while (arg1 != end);

    return d;
}
