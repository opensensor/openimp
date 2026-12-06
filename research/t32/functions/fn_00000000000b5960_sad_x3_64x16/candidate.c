int32_t sad_x3_64x16(char *arg1, char *arg2, char *arg3, int32_t arg4,
                     int32_t arg5, int32_t *arg6)
{
    int32_t sum0 = 0;
    int32_t sum1 = 0;
    int32_t sum2 = 0;
    int32_t result = 0;
    char *end16 = arg1 + 1024;

    ((void **)arg6)[0] = 0;
    ((void **)arg6)[1] = 0;
    ((void **)arg6)[2] = 0;

    do {
        char *p1 = arg1;
        char *p2 = arg2;
        char *p3 = arg3;
        char *p4 = (char *)arg4;
        char *row_end = arg1 + 64;

        arg1 = row_end;

        do {
            int32_t d0 = (int32_t)(unsigned char)p1[0] -
                         (int32_t)(unsigned char)p2[0];
            int32_t m0 = d0 >> 31;

            p1++;
            p4++;

            sum0 += (d0 ^ m0) - m0;
            ((void **)arg6)[0] = sum0;

            int32_t d1 = (int32_t)(unsigned char)p1[-1] -
                         (int32_t)(unsigned char)p3[0];
            int32_t m1 = d1 >> 31;

            p2++;
            p3++;

            sum1 += (d1 ^ m1) - m1;
            ((void **)arg6)[1] = sum1;

            int32_t d2 = (int32_t)(unsigned char)p1[-1] -
                         (int32_t)(unsigned char)p4[-1];
            int32_t m2 = d2 >> 31;

            result = (d2 ^ m2) - m2;
            sum2 += result;
        } while (p1 != row_end);

        ((void **)arg6)[2] = sum2;

        arg2 += arg5;
        arg3 += arg5;
        arg4 += arg5;
    } while (arg1 != end16);

    return result;
}
