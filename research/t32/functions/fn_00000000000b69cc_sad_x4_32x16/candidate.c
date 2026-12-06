int32_t sad_x4_32x16(char *arg1, char *arg2, char *arg3, int32_t arg4,
                     int32_t arg5, int32_t arg6, int32_t *arg7)
{
    char   *s0 = arg2;
    char   *s1 = arg3;
    int32_t a2 = arg5;
    char   *end = arg1 + 1024;
    int32_t t5 = 0;
    int32_t t6 = 0;
    int32_t t7 = 0;
    int32_t t8 = 0;
    int32_t result = 0;

    ((void **)arg7)[0] = 0;
    ((void **)arg7)[1] = 0;
    ((void **)arg7)[2] = 0;
    ((void **)arg7)[3] = 0;

    do {
        char *j  = arg1;
        char *t4 = s0;
        char *t3 = s1;
        char *t2 = (char *)arg4;
        char *t1 = (char *)a2;
        char *lim = arg1 + 32;

        do {
            int32_t d, m;

            d = (int32_t)*j - (int32_t)(uint32_t)(unsigned char)*t4;
            m = d >> 31;
            t5 += (d ^ m) - m;
            ((void **)arg7)[0] = t5;

            d = (int32_t)*j - (int32_t)(uint32_t)(unsigned char)*t3;
            m = d >> 31;
            t6 += (d ^ m) - m;
            ((void **)arg7)[1] = t6;

            d = (int32_t)*j - (int32_t)(uint32_t)(unsigned char)*t2;
            m = d >> 31;
            t7 += (d ^ m) - m;
            ((void **)arg7)[2] = t7;

            d = (int32_t)*j - (int32_t)(uint32_t)(unsigned char)*t1;
            m = d >> 31;
            result = (d ^ m) - m;
            t8 += result;
            ((void **)arg7)[3] = t8;

            j++;
            t4++;
            t3++;
            t2++;
            t1++;
        } while (j != lim);

        arg1 += 64;
        s0   += arg6;
        s1   += arg6;
        arg4 += arg6;
        a2   += arg6;
    } while (arg1 != end);

    return result;
}
