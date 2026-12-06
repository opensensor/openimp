int32_t sad_x4_8x32(char *arg1, char *arg2, char *arg3, char *arg4,
                    char *arg5, int32_t arg6, int32_t *arg7)
{
    char *end = arg1 + 2048;
    int32_t sum0 = 0;
    int32_t sum1 = 0;
    int32_t sum2 = 0;
    int32_t sum3 = 0;
    int32_t result = 0;

    ((void **)arg7)[0] = 0;
    ((void **)arg7)[1] = 0;
    ((void **)arg7)[2] = 0;
    ((void **)arg7)[3] = 0;

    do {
        char *p1 = arg1;
        char *p2 = arg2;
        char *p3 = arg3;
        char *p4 = arg4;
        char *p5 = arg5;
        char *limit = arg1 + 8;

        do {
            int32_t d = (int32_t)(uint8_t)p1[0] - (int32_t)(uint8_t)p2[0];
            int32_t m = d >> 31;
            sum0 += (d ^ m) - m;
            ((void **)arg7)[0] = sum0;

            d = (int32_t)(uint8_t)p1[0] - (int32_t)(uint8_t)p3[0];
            m = d >> 31;
            sum1 += (d ^ m) - m;
            ((void **)arg7)[1] = sum1;

            d = (int32_t)(uint8_t)p1[0] - (int32_t)(uint8_t)p4[0];
            m = d >> 31;
            sum2 += (d ^ m) - m;
            ((void **)arg7)[2] = sum2;

            d = (int32_t)(uint8_t)p1[0] - (int32_t)(uint8_t)p5[0];
            m = d >> 31;
            result = (d ^ m) - m;
            sum3 += result;
            ((void **)arg7)[3] = sum3;

            p1++;
            p2++;
            p3++;
            p4++;
            p5++;
        } while (p1 != limit);

        arg1 += 64;
        arg2 += arg6;
        arg3 += arg6;
        arg4 += arg6;
        arg5 += arg6;
    } while (arg1 != end);

    return result;
}
