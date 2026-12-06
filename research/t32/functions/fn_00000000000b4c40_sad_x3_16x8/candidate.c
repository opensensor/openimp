extern int abs(int);

int32_t sad_x3_16x8(unsigned char *arg1, unsigned char *arg2, unsigned char *arg3,
                    unsigned char *arg4, int32_t arg5, int32_t *arg6)
{
    int32_t acc0 = 0;
    int32_t acc1 = 0;
    int32_t acc2 = 0;
    int32_t result = 0;
    unsigned char *outer_end = arg1 + 512;

    ((void **)arg6)[0] = 0;
    ((void **)arg6)[1] = 0;
    ((void **)arg6)[2] = 0;

    do {
        unsigned char *p1 = arg1;
        unsigned char *p2 = arg2;
        unsigned char *p3 = arg3;
        unsigned char *p4 = arg4;
        unsigned char *inner_end = arg1 + 16;

        do {
            int32_t d;

            d = (int32_t)p1[0] - (int32_t)p2[0];
            p1++;
            p4++;
            d = abs(d);
            acc0 += d;
            ((void **)arg6)[0] = acc0;

            d = (int32_t)p1[-1] - (int32_t)p3[0];
            p2++;
            p3++;
            d = abs(d);
            acc1 += d;
            ((void **)arg6)[1] = acc1;

            d = (int32_t)p1[-1] - (int32_t)p4[-1];
            d = abs(d);
            acc2 += d;
            result = d;
            ((void **)arg6)[2] = acc2;
        } while (p1 != inner_end);

        arg1 += 64;
        arg2 += arg5;
        arg3 += arg5;
        arg4 += arg5;
    } while (arg1 != outer_end);

    return result;
}
