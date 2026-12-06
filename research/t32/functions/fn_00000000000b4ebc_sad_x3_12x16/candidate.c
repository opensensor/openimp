int32_t sad_x3_12x16(char *arg1, char *arg2, char *arg3, int32_t arg4,
                     int32_t arg5, int32_t *arg6)
{
    char *outer_end = arg1 + 1024;
    char *p2 = arg2;
    char *p3 = arg3;
    char *p4 = (char *)arg4;
    int32_t acc1 = 0;
    int32_t acc2 = 0;
    int32_t acc3 = 0;
    int32_t result = 0;

    ((void **)arg6)[0] = 0;
    ((void **)arg6)[1] = 0;
    ((void **)arg6)[2] = 0;

    do {
        char *j = arg1;
        char *q2 = p2;
        char *q3 = p3;
        char *q4 = p4;
        char *inner_end = arg1 + 12;

        do {
            int32_t d1;
            int32_t d2;
            int32_t d3;
            int32_t s;

            d1 = (int32_t)(unsigned char)j[0] - (int32_t)(unsigned char)q2[0];
            j = j + 1;
            q4 = q4 + 1;
            s = d1 >> 31;
            acc1 += (s ^ d1) - s;
            ((void **)arg6)[0] = acc1;

            d2 = (int32_t)(unsigned char)j[-1] - (int32_t)(unsigned char)q3[0];
            q2 = q2 + 1;
            q3 = q3 + 1;
            s = d2 >> 31;
            acc2 += (s ^ d2) - s;
            ((void **)arg6)[1] = acc2;

            d3 = (int32_t)(unsigned char)j[-1] - (int32_t)(unsigned char)q4[-1];
            s = d3 >> 31;
            result = (s ^ d3) - s;
            acc3 += result;
        } while (j != inner_end);

        ((void **)arg6)[2] = acc3;

        arg1 = arg1 + 64;
        p2 = p2 + arg5;
        p3 = p3 + arg5;
        p4 = p4 + arg5;
    } while (arg1 != outer_end);

    return result;
}
