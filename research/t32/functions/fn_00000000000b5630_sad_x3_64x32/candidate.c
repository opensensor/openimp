int32_t sad_x3_64x32(char *arg1, char *arg2, char *arg3, int32_t arg4,
                     int32_t arg5, int32_t *arg6) {
    int32_t *out = arg6;
    int32_t stride = arg5;
    char *end = arg1 + 2048;
    int32_t acc0 = 0;
    int32_t acc1 = 0;
    int32_t acc2 = 0;
    int32_t result = 0;

    ((void **)out)[0] = 0;
    ((void **)out)[1] = 0;
    ((void **)out)[2] = 0;

    do {
        char *p1 = arg1;
        char *p2 = arg2;
        char *p3 = arg3;
        unsigned char *p4 = (unsigned char *) arg4;
        char *limit = arg1 + 64;

        arg1 = limit;

        do {
            int32_t d0 = (int32_t) (unsigned char) *p1;
            int32_t d1 = (int32_t) (unsigned char) *p2;
            int32_t m;

            p1++;
            p4++;

            d0 -= d1;
            m = d0 >> 31;
            acc0 += (m ^ d0) - m;
            ((void **)out)[0] = acc0;

            d0 = (int32_t) (unsigned char) *p3;
            d1 = (int32_t) (unsigned char) p1[-1];

            p2++;
            p3++;

            d1 -= d0;
            m = d1 >> 31;
            acc1 += (m ^ d1) - m;
            ((void **)out)[1] = acc1;

            d0 = (int32_t) (unsigned char) p4[-1];
            d1 = (int32_t) (unsigned char) p1[-1];

            d1 -= d0;
            m = d1 >> 31;
            result = (m ^ d1) - m;
            acc2 += result;
            ((void **)out)[2] = acc2;
        } while (p1 != limit);

        arg2 += stride;
        arg3 += stride;
        arg4 += stride;
    } while (arg1 != end);

    return result;
}
