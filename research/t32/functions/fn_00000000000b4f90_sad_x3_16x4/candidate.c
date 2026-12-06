int32_t sad_x3_16x4(char *arg1, char *arg2, char *arg3, int32_t arg4,
                    int32_t arg5, int32_t *arg6)
{
    unsigned char *p1 = (unsigned char *)arg1;
    unsigned char *p2 = (unsigned char *)arg2;
    unsigned char *p3 = (unsigned char *)arg3;
    unsigned char *p4 = (unsigned char *)arg4;
    unsigned char *end1 = p1 + 256;
    unsigned char *j, *q2, *q3, *q4, *end2;
    int32_t s1 = 0, s2 = 0, s3 = 0;
    int32_t d, m, result = 0;

    ((void **)arg6)[0] = 0;
    ((void **)arg6)[1] = 0;
    ((void **)arg6)[2] = 0;

    do {
        j = p1;
        q2 = p2;
        q3 = p3;
        q4 = p4;
        end2 = j + 16;

        do {
            unsigned char a = *j;
            j = j + 1;
            q4 = q4 + 1;

            d = (int32_t)a - (int32_t)*q2;
            m = d >> 31;
            s1 += (d ^ m) - m;
            ((void **)arg6)[0] = s1;

            d = (int32_t)a - (int32_t)*q3;
            q2 = q2 + 1;
            q3 = q3 + 1;
            m = d >> 31;
            s2 += (d ^ m) - m;
            ((void **)arg6)[1] = s2;

            d = (int32_t)a - (int32_t)*(q4 - 1);
            m = d >> 31;
            result = (d ^ m) - m;
            s3 += result;
            ((void **)arg6)[2] = s3;
        } while (j != end2);

        p1 = p1 + 64;
        p2 = p2 + arg5;
        p3 = p3 + arg5;
        p4 = p4 + arg5;
    } while (p1 != end1);

    return result;
}
