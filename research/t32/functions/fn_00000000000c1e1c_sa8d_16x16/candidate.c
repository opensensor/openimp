int32_t sa8d_16x16(char* arg1, int32_t arg2, char* arg3, int32_t arg4)
{
    int32_t buf[128];
    int32_t* p;
    int32_t* end;
    int32_t* q;
    int32_t* q_end;
    char* s2;
    char* s3;
    int32_t i;
    int32_t sum1;
    int32_t sum2;
    int32_t stride1;
    int32_t stride2;
    int32_t mask;
    int32_t d0, d1, d2, d3, d4, d5, d6, d7;
    int32_t a, b, c, d, e, f, g, h;
    int32_t t0, t1, t2, t3, t4, t5, t6, t7, t8, t9;
    int32_t v0, v1;

    p = buf;
    s2 = arg1;
    s3 = arg3;
    for (i = 0; i < 8; i++) {
        d0 = (uint8_t)s2[0] - (uint8_t)s3[0];
        d1 = (uint8_t)s2[1] - (uint8_t)s3[1];
        d2 = (uint8_t)s2[2] - (uint8_t)s3[2];
        d3 = (uint8_t)s2[3] - (uint8_t)s3[3];
        d4 = (uint8_t)s2[4] - (uint8_t)s3[4];
        d5 = (uint8_t)s2[5] - (uint8_t)s3[5];
        d6 = (uint8_t)s2[6] - (uint8_t)s3[6];
        d7 = (uint8_t)s2[7] - (uint8_t)s3[7];

        a = ((d0 - d1) << 16) + d0 + d1;
        b = ((d2 - d3) << 16) + d2 + d3;
        c = ((d4 - d5) << 16) + d4 + d5;
        d = ((d6 - d7) << 16) + d6 + d7;

        e = a - b;
        f = a + b;
        g = c + d;
        h = c - d;

        ((void **)p)[0] = f + g;
        ((void **)p)[1] = e + h;
        ((void **)p)[2] = f - g;
        ((void **)p)[3] = e - h;

        s2 += arg2;
        s3 += arg4;
        p += 4;
    }

    sum1 = 0;
    mask = 0x10001;
    q = buf;
    q_end = buf + 32;
    do {
        t0 = q[0];
        t1 = q[4];
        t2 = q[8];
        t3 = q[12];
        t4 = q[16];
        t5 = q[20];
        t6 = q[24];
        t7 = q[28];

        t8 = t1 + t2;
        t9 = t0 + t1;
        a = t6 + t7;
        b = t4 + t5;
        t0 = t0 - t1;
        t6 = t9 + t8;
        t1 = t1 - t2;
        t4 = t4 - t5;
        t5 = t6 + a;
        t2 = t0 + t1;
        t3 = t4 + t5;
        t0 = t0 - t1;
        t4 = t2 + t3;
        t1 = t5 - a;
        t2 = t2 - t3;
        t3 = t4 - t1;
        t4 = t6 - a;
        t5 = t9 - t8;
        t6 = t0 + t1;
        t7 = t2 + t3;
        t8 = t4 + t5;
        t9 = t6 + t7;
        a = t8 + t9;
        b = t6 - t7;
        c = t4 - t5;
        d = t0 - t1;
        e = t2 - t3;
        f = t5 - t4;
        g = t1 - t6;
        h = t3 - t2;

        t0 = (a >> 15) & mask;
        t1 = (b >> 15) & mask;
        t2 = (c >> 15) & mask;
        t3 = (d >> 15) & mask;
        t4 = (e >> 15) & mask;
        t5 = (f >> 15) & mask;
        t6 = (g >> 15) & mask;
        t7 = (h >> 15) & mask;

        t0 = (a + t0) ^ t0;
        t1 = (b + t1) ^ t1;
        t2 = (c + t2) ^ t2;
        t3 = (d + t3) ^ t3;
        t4 = (e + t4) ^ t4;
        t5 = (f + t5) ^ t5;
        t6 = (g + t6) ^ t6;
        t7 = (h + t7) ^ t7;

        v0 = t0 + t1 + t2 + t3 + t4 + t5 + t6 + t7;
        sum1 += (v0 & 0xffff) + (v0 >> 16);
        q += 4;
    } while (q != q_end);

    p = buf;
    s2 = arg3 + 8;
    s3 = arg1 + 8;
    for (i = 0; i < 8; i++) {
        d0 = (uint8_t)s3[0] - (uint8_t)s2[0];
        d1 = (uint8_t)s3[1] - (uint8_t)s2[1];
        d2 = (uint8_t)s3[2] - (uint8_t)s2[2];
        d3 = (uint8_t)s3[3] - (uint8_t)s2[3];
        d4 = (uint8_t)s3[4] - (uint8_t)s2[4];
        d5 = (uint8_t)s3[5] - (uint8_t)s2[5];
        d6 = (uint8_t)s3[6] - (uint8_t)s2[6];
        d7 = (uint8_t)s3[7] - (uint8_t)s2[7];

        a = ((d0 - d1) << 16) + d0 + d1;
        b = ((d2 - d3) << 16) + d2 + d3;
        c = ((d4 - d5) << 16) + d4 + d5;
        d = ((d6 - d7) << 16) + d6 + d7;

        e = a - b;
        f = a + b;
        g = c + d;
        h = c - d;

        ((void **)p)[0] = f + g;
        ((void **)p)[1] = e + h;
        ((void **)p)[2] = f - g;
        ((void **)p)[3] = e - h;

        s3 += arg2;
        s2 += arg4;
        p += 4;
    }

    sum2 = 0;
    q = buf;
    q_end = buf + 32;
    do {
        t0 = q[0];
        t1 = q[4];
        t2 = q[8];
        t3 = q[12];
        t4 = q[16];
        t5 = q[20];
        t6 = q[24];
        t7 = q[28];

        t8 = t1 + t2;
        t9 = t0 + t1;
        a = t6 + t7;
        b = t4 + t5;
        t0 = t0 - t1;
        t6 = t9 + t8;
        t1 = t1 - t2;
        t4 = t4 - t5;
        t5 = t6 + a;
        t2 = t0 + t1;
        t3 = t4 + t5;
        t0 = t0 - t1;
        t4 = t2 + t3;
        t1 = t5 - a;
        t2 = t2 - t3;
        t3 = t4 - t1;
        t4 = t6 - a;
        t5 = t9 - t8;
        t6 = t0 + t1;
        t7 = t2 + t3;
        t8 = t4 + t5;
        t9 = t6 + t7;
        a = t8 + t9;
        b = t6 - t7;
        c = t4 - t5;
        d = t0 - t1;
        e = t2 - t3;
        f = t5 - t4;
        g = t1 - t6;
        h = t3 - t2;

        t0 = (a >> 15) & mask;
        t1 = (b >> 15) & mask;
        t2 = (c >> 15) & mask;
        t3 = (d >> 15) & mask;
        t4 = (e >> 15) & mask;
        t5 = (f >> 15) & mask;
        t6 = (g >> 15) & mask;
        t7 = (h >> 15) & mask;

        t0 = (a + t0) ^ t0;
        t1 = (b + t1) ^ t1;
        t2 = (c + t2) ^ t2;
        t3 = (d + t3) ^ t3;
        t4 = (e + t4) ^ t4;
        t5 = (f + t5) ^ t5;
        t6 = (g + t6) ^ t6;
        t7 = (h + t7) ^ t7;

        v0 = t0 + t1 + t2 + t3 + t4 + t5 + t6 + t7;
        sum2 += (v0 & 0xffff) + (v0 >> 16);
        q += 4;
    } while (q != q_end);

    stride1 = arg2 << 3;
    stride2 = arg4 << 3;
    p = buf;
    s2 = arg3 + stride2;
    s3 = arg1 + stride1;
    for (i = 0; i < 8; i++) {
        d0 = (uint8_t)s3[0] - (uint8_t)s2[0];
        d1 = (uint8_t)s3[1] - (uint8_t)s2[1];
        d2 = (uint8_t)s3[2] - (uint8_t)s2[2];
        d3 = (uint8_t)s3[3] - (uint8_t)s2[3];
        d4 = (uint8_t)s3[4] - (uint8_t)s2[4];
        d5 = (uint8_t)s3[5] - (uint8_t)s2[5];
        d6 = (uint8_t)s3[6] - (uint8_t)s2[6];
        d7 = (uint8_t)s3[7] - (uint8_t)s2[7];

        a = ((d0 - d1) << 16) + d0 + d1;
        b = ((d2 - d3) << 16) + d2 + d3;
        c = ((d4 - d5) << 16) + d4 + d5;
        d = ((d6 - d7) << 16) + d6 + d7;

        e = a - b;
        f = a + b;
        g = c + d;
        h = c - d;

        ((void **)p)[0] = f + g;
        ((void **)p)[1] = e + h;
        ((void **)p)[2] = f - g;
        ((void **)p)[3] = e - h;

        s3 += arg2;
        s2 += arg4;
        p += 4;
    }

    sum1 += sum2;
    q = buf;
    q_end = buf + 32;
    do {
        t0 = q[0];
        t1 = q[4];
        t2 = q[8];
        t3 = q[12];
        t4 = q[16];
        t5 = q[20];
        t6 = q[24];
        t7 = q[28];

        t8 = t1 + t2;
        t9 = t0 + t1;
        a = t6 + t7;
        b = t4 + t5;
        t0 = t0 - t1;
        t6 = t9 + t8;
        t1 = t1 - t2;
        t4 = t4 - t5;
        t5 = t6 + a;
        t2 = t0 + t1;
        t3 = t4 + t5;
        t0 = t0 - t1;
        t4 = t2 + t3;
        t1 = t5 - a;
        t2 = t2 - t3;
        t3 = t4 - t1;
        t4 = t6 - a;
        t5 = t9 - t8;
        t6 = t0 + t1;
        t7 = t2 + t3;
        t8 = t4 + t5;
        t9 = t6 + t7;
        a = t8 + t9;
        b = t6 - t7;
        c = t4 - t5;
        d = t0 - t1;
        e = t2 - t3;
        f = t5 - t4;
        g = t1 - t6;
        h = t3 - t2;

        t0 = (a >> 15) & mask;
        t1 = (b >> 15) & mask;
        t2 = (c >> 15) & mask;
        t3 = (d >> 15) & mask;
        t4 = (e >> 15) & mask;
        t5 = (f >> 15) & mask;
        t6 = (g >> 15) & mask;
        t7 = (h >> 15) & mask;

        t0 = (a + t0) ^ t0;
        t1 = (b + t1) ^ t1;
        t2 = (c + t2) ^ t2;
        t3 = (d + t3) ^ t3;
        t4 = (e + t4) ^ t4;
        t5 = (f + t5) ^ t5;
        t6 = (g + t6) ^ t6;
        t7 = (h + t7) ^ t7;

        v0 = t0 + t1 + t2 + t3 + t4 + t5 + t6 + t7;
        sum2 += (v0 & 0xffff) + (v0 >> 16);
        q += 4;
    } while (q != q_end);

    p = buf;
    s2 = arg3 + stride2 + 8;
    s3 = arg1 + stride1 + 8;
    for (i = 0; i < 8; i++) {
        d0 = (uint8_t)s3[0] - (uint8_t)s2[0];
        d1 = (uint8_t)s3[1] - (uint8_t)s2[1];
        d2 = (uint8_t)s3[2] - (uint8_t)s2[2];
        d3 = (uint8_t)s3[3] - (uint8_t)s2[3];
        d4 = (uint8_t)s3[4] - (uint8_t)s2[4];
        d5 = (uint8_t)s3[5] - (uint8_t)s2[5];
        d6 = (uint8_t)s3[6] - (uint8_t)s2[6];
        d7 = (uint8_t)s3[7] - (uint8_t)s2[7];

        a = ((d0 - d1) << 16) + d0 + d1;
        b = ((d2 - d3) << 16) + d2 + d3;
        c = ((d4 - d5) << 16) + d4 + d5;
        d = ((d6 - d7) << 16) + d6 + d7;

        e = a - b;
        f = a + b;
        g = c + d;
        h = c - d;

        ((void **)p)[0] = f + g;
        ((void **)p)[1] = e + h;
        ((void **)p)[2] = f - g;
        ((void **)p)[3] = e - h;

        s3 += arg2;
        s2 += arg4;
        p += 4;
    }

    sum1 += sum2;
    q = buf;
    q_end = buf + 32;
    do {
        t0 = q[0];
        t1 = q[4];
        t2 = q[8];
        t3 = q[12];
        t4 = q[16];
        t5 = q[20];
        t6 = q[24];
        t7 = q[28];

        t8 = t1 + t2;
        t9 = t0 + t1;
        a = t6 + t7;
        b = t4 + t5;
        t0 = t0 - t1;
        t6 = t9 + t8;
        t1 = t1 - t2;
        t4 = t4 - t5;
        t5 = t6 + a;
        t2 = t0 + t1;
        t3 = t4 + t5;
        t0 = t0 - t1;
        t4 = t2 + t3;
        t1 = t5 - a;
        t2 = t2 - t3;
        t3 = t4 - t1;
        t4 = t6 - a;
        t5 = t9 - t8;
        t6 = t0 + t1;
        t7 = t2 + t3;
        t8 = t4 + t5;
        t9 = t6 + t7;
        a = t8 + t9;
        b = t6 - t7;
        c = t4 - t5;
        d = t0 - t1;
        e = t2 - t3;
        f = t5 - t4;
        g = t1 - t6;
        h = t3 - t2;

        t0 = (a >> 15) & mask;
        t1 = (b >> 15) & mask;
        t2 = (c >> 15) & mask;
        t3 = (d >> 15) & mask;
        t4 = (e >> 15) & mask;
        t5 = (f >> 15) & mask;
        t6 = (g >> 15) & mask;
        t7 = (h >> 15) & mask;

        t0 = (a + t0) ^ t0;
        t1 = (b + t1) ^ t1;
        t2 = (c + t2) ^ t2;
        t3 = (d + t3) ^ t3;
        t4 = (e + t4) ^ t4;
        t5 = (f + t5) ^ t5;
        t6 = (g + t6) ^ t6;
        t7 = (h + t7) ^ t7;

        v0 = t0 + t1 + t2 + t3 + t4 + t5 + t6 + t7;
        sum2 += (v0 & 0xffff) + (v0 >> 16);
        q += 4;
    } while (q != q_end);

    sum1 += sum2;
    return (sum1 + 2) >> 2;
}
