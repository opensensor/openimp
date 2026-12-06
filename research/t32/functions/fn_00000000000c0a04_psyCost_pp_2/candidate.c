int32_t psyCost_pp_2(void *arg1, int32_t arg2, void *arg3, int32_t arg4)
{
    uint32_t z0 = zeroBuf[0];
    uint32_t z1 = zeroBuf[1];
    uint32_t z2 = zeroBuf[2];
    uint32_t z3 = zeroBuf[3];
    uint32_t z4 = zeroBuf[4];
    uint32_t z5 = zeroBuf[5];
    uint32_t z6 = zeroBuf[6];
    uint32_t z7 = zeroBuf[7];
    uint32_t buf[32];
    uint32_t *buf_end = buf + 32;
    uint32_t *buf_mid = buf + 4;
    uint32_t stride1 = (uint32_t)arg2 << 3;
    uint32_t stride2 = (uint32_t)arg4 << 3;
    uint32_t row1 = 0;
    uint32_t row2 = 0;
    int32_t result = 0;
    int32_t i = 2;
    uint32_t mask = 0x10001u;

    while (i != 0) {
        uint32_t j = 0;
        while (j != 0x10u) {
            uint8_t *src1 = (uint8_t *)arg1 + row1 + j;
            uint8_t *src2 = (uint8_t *)arg3 + row2 + j;
            uint32_t *out1 = buf;
            uint32_t *out2 = buf;
            uint32_t *row1p = out1;
            uint32_t *row2p = out2;
            uint32_t s6_1 = 0;
            uint32_t s6_2 = 0;
            uint32_t abs1 = 0;
            uint32_t abs2 = 0;
            uint32_t diff1 = 0;
            uint32_t diff2 = 0;
            uint32_t cost1 = 0;
            uint32_t cost2 = 0;
            uint32_t k = 8;

            while (out1 != buf_end) {
                uint32_t b0 = src1[0];
                uint32_t b1 = src1[1];
                uint32_t b2 = src1[2];
                uint32_t b3 = src1[3];
                uint32_t b4 = src1[4];
                uint32_t b5 = src1[5];
                uint32_t b6 = src1[6];
                uint32_t b7 = src1[7];

                uint32_t t4 = b0 - z0;
                uint32_t v0 = b1 - z1;
                uint32_t t3 = b2 - z2;
                uint32_t t0 = b3 - z3;
                uint32_t t2 = b4 - z4;
                uint32_t a3 = b5 - z5;
                uint32_t t1 = b6 - z6;
                uint32_t a2 = b7 - z7;

                uint32_t v1 = (t2 - a3) << 16;
                a3 = t2 + a3;
                uint32_t t5 = (t4 - v0) << 16;
                v0 = t4 + v0;
                uint32_t a1 = (t3 - t0) << 16;
                t0 = t3 + t0;
                uint32_t a0 = (t1 - a2) << 16;
                a2 = t1 + a2;

                v0 = t5 + v0;
                a0 = a0 + a2;
                a1 = a1 + t0;
                a3 = v1 + a3;

                t2 = v0 + a1;
                v1 = a3 - a0;
                a1 = v0 - a1;
                v0 = a3 + a0;
                a0 = t2 + v0;
                t2 = t2 - v0;
                v0 = a1 + v1;
                a1 = a1 - v1;

                ((void **)out1)[0] = a0;
                ((void **)out1)[1] = v0;
                ((void **)out1)[2] = t2;
                ((void **)out1)[3] = a1;
                out1 += 4;
                src1 += arg2;
            }

            for (uint32_t *s3 = row1p; s3 != buf_mid; s3 += 4) {
                uint32_t t1 = s3[4];
                uint32_t t0 = s3[12];
                uint32_t a1 = s3[20];
                uint32_t v0 = s3[28];
                uint32_t t5 = s3[0];
                uint32_t a2 = s3[8];
                uint32_t t4 = s3[16];
                uint32_t v1 = s3[24];

                uint32_t t6 = t5 + t1;
                uint32_t t3 = a2 + t0;
                uint32_t a0 = t4 + a1;
                uint32_t t8 = v1 + v0;
                t5 = t5 - t1;
                t4 = t4 - a1;
                t1 = t6 + t3;
                v1 = v1 - v0;
                a2 = a2 - t0;
                v0 = a0 + t8;
                t0 = t5 + a2;
                a1 = t4 + v1;
                uint32_t t2 = t1 + v0;
                v0 = t1 - v0;

                uint32_t s1 = t2 >> 15;
                t1 = t0 + a1;
                uint32_t s0 = v0 >> 15;
                t3 = t6 - t3;
                a0 = a0 - t8;
                s0 &= mask;
                a1 = t0 - a1;
                s1 &= mask;

                uint32_t t9 = t1 >> 15;
                t0 = t3 + a0;
                t9 &= mask;
                uint32_t t6m = s0 << 16;
                uint32_t t8m = a1 >> 15;
                uint32_t t7m = s1 << 16;
                v1 = t4 - v1;
                a2 = t5 - a2;
                t4 = t3 - a0;
                t6m = t6m - s0;
                t7m = t7m - s1;
                t8m &= mask;
                a0 = t9 << 16;
                s0 = t0 >> 15;
                t3 = a2 + v1;
                t9 = a0 - t9;
                s0 &= mask;
                a0 = t8m << 16;
                uint32_t t5m = t4 >> 15;
                t2 = t2 + t7m;
                v0 = v0 + t6m;
                t8m = a0 - t8m;
                a2 = a2 - v1;
                uint32_t a0m = t3 >> 15;
                t5m &= mask;
                uint32_t v1m = s0 << 16;
                t7m = t2 ^ t7m;
                t6m = v0 ^ t6m;
                t1 = t1 + t9;
                s0 = v1m - s0;
                t2 = a0m & mask;
                uint32_t v1s = a2 >> 15;
                v0 = t7m + t6m;
                a0 = t5m << 16;
                t9 = t1 ^ t9;
                a1 = a1 + t8m;
                t6m = v1s & mask;
                t5m = a0 - t5m;
                t9 = v0 + t9;
                t8m = a1 ^ t8m;
                v1m = t2 << 16;
                t0 = t0 + s0;
                v1m = v1m - t2;
                v0 = t6m << 16;
                t1 = t9 + t8m;
                a1 = t0 ^ s0;
                t4 = t4 + t5m;
                v0 = v0 - t6m;
                a1 = t1 + a1;
                a0 = t4 ^ t5m;
                t3 = t3 + v1m;
                a0 = a1 + a0;
                v1m = t3 ^ v1m;
                a2 = a2 + v0;
                v1m = a0 + v1m;
                v0 = a2 ^ v0;
                v0 = v1m + v0;
                uint32_t lo = v0 & 0xffffu;
                uint32_t hi = v0 >> 16;
                v0 = lo + hi;
                s6_1 += v0;
            }

            cost1 = (int32_t)(s6_1 + 2u) >> 2;

            k = 8;
            abs1 = 0;
            while (k != 0) {
                uint8_t *a0 = src1 - 8 * arg2;
                uint8_t *end = a0 + 8;
                uint8_t *a1 = zeroBuf;
                uint32_t v0 = z0;
                while (1) {
                    uint32_t v1 = a0[0];
                    a0 += 1;
                    a1 += 1;
                    v0 = v1 - v0;
                    int32_t sign = (int32_t)v0 >> 31;
                    v0 = (uint32_t)(sign ^ (int32_t)v0) - (uint32_t)sign;
                    abs1 += v0;
                    if (end == a0)
                        break;
                    v0 = a1[0];
                }
                k -= 1;
                src1 += arg2;
            }

            diff1 = cost1 - abs1;

            while (out2 != buf_end) {
                uint32_t b0 = src2
}
}
}
}
