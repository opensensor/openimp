uint32_t satd_4x4(char *src, int stride1, char *ref, int stride2)
{
    int32_t tmp[10];
    int32_t *p = tmp;
    int i;
    uint32_t acc = 0;

    for (i = 0; i < 4; i++) {
        uint32_t d0 = (uint32_t)src[0] - (uint32_t)ref[0];
        uint32_t d1 = (uint32_t)src[1] - (uint32_t)ref[1];
        uint32_t d2 = (uint32_t)src[2] - (uint32_t)ref[2];
        uint32_t d3 = (uint32_t)src[3] - (uint32_t)ref[3];
        uint32_t a = ((d0 - d1) << 16) + d0 + d1;
        uint32_t b = ((d2 - d3) << 16) + d2 + d3;
        ((void **)p)[0] = a + b;
        ((void **)p)[1] = a - b;
        p += 2;
        src += stride1;
        ref += stride2;
    }

    p = tmp;
    for (i = 0; i < 8; i++) {
        int32_t x0 = p[0];
        int32_t x1 = p[2];
        int32_t x2 = p[4];
        int32_t x3 = p[6];
        p++;

        int32_t s0 = x0 + x1;
        int32_t s1 = x0 - x1;
        int32_t s2 = x2 + x3;
        int32_t s3 = x2 - x3;

        int32_t t0 = s0 + s2;
        int32_t t1 = s1 + s3;
        int32_t t2 = s0 - s2;
        int32_t t3 = s1 - s3;

        uint32_t m0 = (uint32_t)(t0 >> 15) & 0x10000;
        uint32_t m1 = (uint32_t)(t1 >> 15) & 0x10000;
        uint32_t m2 = (uint32_t)(t2 >> 15) & 0x10000;
        uint32_t m3 = (uint32_t)(t3 >> 15) & 0x10000;

        uint32_t a0 = (t0 + m0) ^ m0;
        uint32_t a1 = (t1 + m1) ^ m1;
        uint32_t a2 = (t2 + m2) ^ m2;
        uint32_t a3 = (t3 + m3) ^ m3;

        uint32_t sum = a0 + a1 + a2 + a3;
        acc += (sum & 0xffff) + (sum >> 16);
    }

    return acc >> 1;
}
