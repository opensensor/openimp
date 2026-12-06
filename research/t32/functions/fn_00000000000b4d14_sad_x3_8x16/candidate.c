int sad_x3_8x16(const uint8_t *s1, const uint8_t *s2, const uint8_t *s3,
                const uint8_t *s4, int s2stride, int *sad)
{
    const uint8_t *end = s1 + 1024;
    int i;

    ((void **)sad)[0] = 0;
    ((void **)sad)[1] = 0;
    ((void **)sad)[2] = 0;

    for (i = 0; i < 16; i++) {
        const uint8_t *p1 = s1;
        const uint8_t *p2 = s2;
        const uint8_t *p3 = s3;
        const uint8_t *p4 = s4;
        const uint8_t *limit = s1 + 8;

        do {
            sad[0] += abs((int)*p1 - (int)*p2);
            sad[1] += abs((int)*p1 - (int)*p3);
            sad[2] += abs((int)*p1 - (int)*p4);
            p1++;
            p2++;
            p3++;
            p4++;
        } while (p1 != limit);

        s1 += 64;
        s2 += s2stride;
        s3 += s2stride;
        s4 += s2stride;
    }

    return 0;
}
