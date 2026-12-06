int32_t sad_x3_16x32(char *arg1, char *arg2, char *arg3, int32_t arg4,
                     int32_t arg5, int32_t *arg6)
{
    char *end = arg1 + 2048;
    int32_t acc0 = 0;
    int32_t acc1 = 0;
    int32_t acc2 = 0;
    int32_t result = 0;

    ((void **)arg6)[0] = 0;
    ((void **)arg6)[1] = 0;
    ((void **)arg6)[2] = 0;

    do {
        char *p1 = arg1;
        char *p2 = arg2;
        char *p3 = arg3;
        char *p4 = (char *)arg4;
        char *limit = arg1 + 16;

        do {
            int32_t a = (int32_t)(unsigned char)p1[0];

            acc0 += abs(a - (int32_t)(unsigned char)p2[0]);
            ((void **)arg6)[0] = acc0;

            acc1 += abs(a - (int32_t)(unsigned char)p3[0]);
            ((void **)arg6)[1] = acc1;

            result = abs(a - (int32_t)(unsigned char)p4[0]);
            acc2 += result;
            ((void **)arg6)[2] = acc2;

            p1++;
            p2++;
            p3++;
            p4++;
        } while (p1 != limit);

        arg1 += 64;
        arg2 += arg5;
        arg3 += arg5;
        arg4 += arg5;
    } while (arg1 != end);

    return result;
}
