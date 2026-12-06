int32_t sad_x3_32x32(char *arg1, char *arg2, char *arg3, int32_t arg4,
                     int32_t arg5, int32_t *arg6)
{
    uint8_t *pix1 = (uint8_t *)arg1;
    uint8_t *pix2 = (uint8_t *)arg2;
    uint8_t *pix3 = (uint8_t *)arg3;
    uint8_t *end = pix1 + 2048;
    int32_t s1 = 0, s2 = 0, s3 = 0;
    int32_t result = 0;

    ((void **)arg6)[0] = 0;
    ((void **)arg6)[1] = 0;
    ((void **)arg6)[2] = 0;

    do {
        uint8_t *j = pix1;
        uint8_t *p2 = pix2;
        uint8_t *p3 = pix3;
        uint8_t *p4 = (uint8_t *)arg4;
        uint8_t *stop = pix1 + 32;

        do {
            int32_t a = *j++;
            int32_t d;

            d = a - *p2;
            s1 += (d ^ (d >> 31)) - (d >> 31);
            ((void **)arg6)[0] = s1;

            d = a - *p3;
            p2++;
            p3++;
            s2 += (d ^ (d >> 31)) - (d >> 31);
            ((void **)arg6)[1] = s2;

            d = a - *p4;
            p4++;
            result = (d ^ (d >> 31)) - (d >> 31);
            s3 += result;
            ((void **)arg6)[2] = s3;
        } while (j != stop);

        pix1 += 64;
        pix2 += arg5;
        pix3 += arg5;
        arg4 += arg5;
    } while (pix1 != end);

    return result;
}
