int32_t sad_x3_32x16(char *arg1, char *arg2, char *arg3, int32_t arg4,
                     int32_t arg5, int32_t *arg6)
{
    unsigned char *src = (unsigned char *)arg1;
    unsigned char *pix0 = (unsigned char *)arg2;
    unsigned char *pix1 = (unsigned char *)arg3;
    unsigned char *pix2 = (unsigned char)arg4;
    unsigned char *src_end = src + 1024;
    int32_t sum0 = 0;
    int32_t sum1 = 0;
    int32_t sum2 = 0;
    int32_t result = 0;

    ((void **)arg6)[0] = 0;
    ((void **)arg6)[1] = 0;
    ((void **)arg6)[2] = 0;

    do {
        unsigned char *p = src;
        unsigned char *p_end = src + 32;

        do {
            int32_t a = *p;
            int32_t b = *pix0;
            int32_t d0 = a - b;
            int32_t m0 = d0 >> 31;
            sum0 += (d0 ^ m0) - m0;
            ((void **)arg6)[0] = sum0;

            p = p + 1;

            int32_t c = *pix1;
            int32_t d1 = *(p - 1) - c;
            int32_t m1 = d1 >> 31;
            sum1 += (d1 ^ m1) - m1;
            ((void **)arg6)[1] = sum1;

            pix0 = pix0 + 1;
            pix1 = pix1 + 1;

            int32_t d2 = *(p - 1) - *(pix2 + 1);
            int32_t m2 = d2 >> 31;
            sum2 += (d2 ^ m2) - m2;
            ((void **)arg6)[2] = sum2;

            pix2 = pix2 + 1;
        } while (p != p_end);

        src = src + 64;
        pix0 = pix0 + arg5;
        pix1 = pix1 + arg5;
        pix2 = pix2 + arg5;
    } while (src != src_end);

    return result;
}
