int32_t sad_x3_32x24(char *fenc, char *fdec0, char *fdec1, char *fdec2,
                     int32_t stride, int32_t *sads)
{
    char *fenc_end = fenc + 1536;
    int32_t sum0 = 0;
    int32_t sum1 = 0;
    int32_t sum2 = 0;
    int32_t result = 0;

    ((void **)sads)[0] = 0;
    ((void **)sads)[1] = 0;
    ((void **)sads)[2] = 0;

    do {
        char *p0 = fenc;
        char *q0 = fdec0;
        char *q1 = fdec1;
        char *q2 = fdec2;
        char *p_end = fenc + 32;

        do {
            int32_t d0 = (int32_t)(unsigned char)p0[0] -
                         (int32_t)(unsigned char)q0[0];
            p0++;
            q2++;
            sum0 += abs(d0);
            ((void **)sads)[0] = sum0;

            int32_t d1 = (int32_t)(unsigned char)p0[0] -
                         (int32_t)(unsigned char)q1[0];
            q0++;
            q1++;
            sum1 += abs(d1);
            ((void **)sads)[1] = sum1;

            int32_t d2 = (int32_t)(unsigned char)p0[0] -
                         (int32_t)(unsigned char)q2[0];
            result = abs(d2);
            sum2 += result;
        } while (p0 != p_end);

        ((void **)sads)[2] = sum2;

        fenc += 64;
        fdec0 += stride;
        fdec1 += stride;
        fdec2 += stride;
    } while (fenc != fenc_end);

    return result;
}
