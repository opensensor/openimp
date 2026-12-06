int32_t sad_x4_8x4(char *arg1, char *arg2, char *arg3, int32_t arg4,
                   int32_t arg5, int32_t arg6, int32_t *arg7)
{
    int32_t s1 = arg5;
    int32_t s0 = arg6;
    char *end_out = arg1 + 256;
    int32_t s3acc = 0;
    int32_t s2acc = 0;
    int32_t s1acc = 0;
    int32_t s0acc = 0;
    int32_t d = 0;

    ((void **)arg7)[0] = 0;
    ((void **)arg7)[1] = 0;
    ((void **)arg7)[2] = 0;
    ((void **)arg7)[3] = 0;

    do {
        char *j = arg1;
        char *t9 = arg1 + 8;
        char *p2 = arg2;
        char *p3 = arg3;
        char *p4 = (char *)arg4;
        char *p5 = (char *)s1;

        do {
            int32_t v = (int32_t)(unsigned char)*j - (int32_t)(unsigned char)*p2;
            int32_t m = v >> 31;
            j++;
            p4++;
            d = (v ^ m) - m;
            s0acc += d;
            ((void **)arg7)[0] = s0acc;

            v = (int32_t)(unsigned char)*j - (int32_t)(unsigned char)*p3;
            m = v >> 31;
            p5++;
            p2++;
            d = (v ^ m) - m;
            s1acc += d;
            ((void **)arg7)[1] = s1acc;

            v = (int32_t)(unsigned char)*j - (int32_t)(unsigned char)*p4;
            m = v >> 31;
            p3++;
            d = (v ^ m) - m;
            s2acc += d;
            ((void **)arg7)[2] = s2acc;

            v = (int32_t)(unsigned char)*j - (int32_t)(unsigned char)*p5;
            m = v >> 31;
            d = (v ^ m) - m;
            s3acc += d;
            ((void **)arg7)[3] = s3acc;
        } while (j != t9);

        arg1 = arg1 + 64;
        arg2 = arg2 + s0;
        arg3 = arg3 + s0;
        arg4 = arg4 + s0;
        s1 = s1 + s0;
    } while (arg1 != end_out);

    return d;
}
