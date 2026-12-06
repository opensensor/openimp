int32_t sad_x3_64x48(char *arg1, char *arg2, char *arg3, int32_t arg4,
                     int32_t arg5, int32_t *arg6)
{
    char *end_all = arg1 + 3072;
    int32_t sum0 = 0;
    int32_t sum1 = 0;
    int32_t sum2 = 0;
    int32_t result = 0;

    ((void **)arg6)[0] = 0;
    ((void **)arg6)[1] = 0;
    ((void **)arg6)[2] = 0;

    do {
        unsigned char *p1 = (unsigned char *)arg1;
        unsigned char *p2 = (unsigned char *)arg2;
        unsigned char *p3 = (unsigned char *)arg3;
        unsigned char *p4 = (unsigned char *)arg4;
        unsigned char *end = p1 + 64;

        arg1 = arg1 + 64;

        do {
            int32_t a = (int32_t)*p1;
            int32_t b = (int32_t)*p2;
            int32_t d0 = a - b;
            int32_t m0 = d0 >> 31;
            sum0 += (d0 ^ m0) - m0;
            ((void **)arg6)[0] = sum0;

            int32_t c = (int32_t)*p3;
            int32_t d1 = a - c;
            int32_t m1 = d1 >> 31;
            sum1 += (d1 ^ m1) - m1;
            ((void **)arg6)[1] = sum1;

            int32_t e = (int32_t)*p4;
            int32_t d2 = a - e;
            int32_t m2 = d2 >> 31;
            result = (d2 ^ m2) - m2;
            sum2 += result;
            ((void **)arg6)[2] = sum2;

            p1++;
            p2++;
            p3++;
            p4++;
        } while (p1 != end);

        arg2 = arg2 + arg5;
        arg3 = arg3 + arg5;
        arg4 = arg4 + arg5;
    } while (arg1 != end_all);

    return result;
}
