int32_t sad_x3_16x64(uint8_t *arg1, uint8_t *arg2, uint8_t *arg3, uint8_t *arg4,
                     int32_t arg5, int32_t *arg6)
{
    int32_t s1 = 0;
    int32_t s2 = 0;
    int32_t s3 = 0;
    int32_t result = 0;
    uint8_t *end = arg1 + 4096;

    ((void **)arg6)[0] = 0;
    ((void **)arg6)[1] = 0;
    ((void **)arg6)[2] = 0;

    do {
        uint8_t *a = arg1;
        uint8_t *b = arg2;
        uint8_t *c = arg3;
        uint8_t *d = arg4;
        uint8_t *limit = arg1 + 16;

        do {
            int32_t d1 = (int32_t)*a - (int32_t)*b;
            int32_t m1 = d1 >> 31;
            s1 += (d1 ^ m1) - m1;
            ((void **)arg6)[0] = s1;

            int32_t d2 = (int32_t)*a - (int32_t)*c;
            int32_t m2 = d2 >> 31;
            s2 += (d2 ^ m2) - m2;
            ((void **)arg6)[1] = s2;

            int32_t d3 = (int32_t)*a - (int32_t)*d;
            int32_t m3 = d3 >> 31;
            result = (d3 ^ m3) - m3;
            s3 += result;

            a++;
            b++;
            c++;
            d++;

            ((void **)arg6)[2] = s3;
        } while (a != limit);

        arg1 += 64;
        arg2 += arg5;
        arg3 += arg5;
        arg4 += arg5;
    } while (arg1 != end);

    return result;
}
