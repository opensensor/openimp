int32_t sad_x3_4x8(char *arg1, char *arg2, char *arg3, int32_t arg4,
                   int32_t arg5, int32_t *arg6)
{
    char *p1 = arg1;
    char *p2 = arg2;
    char *p3 = arg3;
    char *p4 = (char *)arg4;
    char *outer_end = arg1 + 512;
    int32_t a = 0;
    int32_t b = 0;
    int32_t c = 0;
    int32_t result = 0;

    ((void **)arg6)[0] = 0;
    ((void **)arg6)[1] = 0;
    ((void **)arg6)[2] = 0;

    do {
        char *j = p1;
        char *q2 = p2;
        char *q3 = p3;
        char *q4 = p4;
        char *inner_end = p1 + 4;

        do {
            a += abs((int)*j - (int)*q2);
            ((void **)arg6)[0] = a;

            b += abs((int)*j - (int)*q3);
            ((void **)arg6)[1] = b;

            result = abs((int)*j - (int)*q4);
            c += result;

            j++;
            q2++;
            q3++;
            q4++;
        } while (j != inner_end);

        ((void **)arg6)[2] = c;

        p1 += 64;
        p2 += arg5;
        p3 += arg5;
        p4 += arg5;
    } while (p1 != outer_end);

    return result;
}
