int32_t sad_x3_4x16(char *arg1, char *arg2, char *arg3, int32_t arg4,
                    int32_t arg5, int32_t *arg6)
{
    unsigned char *p1 = (unsigned char *)arg1;
    unsigned char *p2 = (unsigned char *)arg2;
    unsigned char *p3 = (unsigned char *)arg3;
    unsigned char *p4 = (unsigned char *)(long)arg4;
    unsigned char *end1 = p1 + 1024;
    int32_t s1 = 0;
    int32_t s2 = 0;
    int32_t s3 = 0;
    int32_t result = 0;

    ((void **)arg6)[0] = 0;
    ((void **)arg6)[1] = 0;
    ((void **)arg6)[2] = 0;

    do {
        unsigned char *j = p1;
        unsigned char *q2 = p2;
        unsigned char *q3 = p3;
        unsigned char *q4 = p4;
        unsigned char *stop = p1 + 4;

        do {
            int32_t d1 = (int32_t)*j - (int32_t)*q2;
            int32_t m1 = d1 >> 31;
            s1 += (d1 ^ m1) - m1;
            ((void **)arg6)[0] = s1;

            int32_t d2 = (int32_t)*j - (int32_t)*q3;
            int32_t m2 = d2 >> 31;
            s2 += (d2 ^ m2) - m2;
            ((void **)arg6)[1] = s2;

            int32_t d3 = (int32_t)*j - (int32_t)*q4;
            int32_t m3 = d3 >> 31;
            result = (d3 ^ m3) - m3;
            s3 += result;
            ((void **)arg6)[2] = s3;

            j++;
            q2++;
            q3++;
            q4++;
        } while (j != stop);

        p1 += 64;
        p2 += arg5;
        p3 += arg5;
        p4 += arg5;
    } while (p1 != end1);

    return result;
}
