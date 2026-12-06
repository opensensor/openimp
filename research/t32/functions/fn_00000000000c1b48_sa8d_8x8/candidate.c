int32_t sa8d_8x8( char *arg1, int32_t arg2, char *arg3, int32_t arg4 )
{
    int32_t buf[32];
    int32_t *p = buf;
    int32_t sum = 0;
    int i;

    for( i = 0; i < 8; i++ )
    {
        uint32_t d0 = (uint32_t)arg1[0] - (uint32_t)arg3[0];
        uint32_t d1 = (uint32_t)arg1[1] - (uint32_t)arg3[1];
        uint32_t d2 = (uint32_t)arg1[2] - (uint32_t)arg3[2];
        uint32_t d3 = (uint32_t)arg1[3] - (uint32_t)arg3[3];
        uint32_t d4 = (uint32_t)arg1[4] - (uint32_t)arg3[4];
        uint32_t d5 = (uint32_t)arg1[5] - (uint32_t)arg3[5];
        uint32_t d6 = (uint32_t)arg1[6] - (uint32_t)arg3[6];
        uint32_t d7 = (uint32_t)arg1[7] - (uint32_t)arg3[7];

        uint32_t a = ((d0 - d1) << 16) + (d0 + d1);
        uint32_t b = ((d2 - d3) << 16) + (d2 + d3);
        uint32_t c = ((d4 - d5) << 16) + (d4 + d5);
        uint32_t d = ((d6 - d7) << 16) + (d6 + d7);

        uint32_t e = a - b;
        uint32_t f = a + b;
        uint32_t g = c + d;
        uint32_t h = c - d;

        ((void **)p)[0] = f + g;
        ((void **)p)[1] = e + h;
        ((void **)p)[2] = f - g;
        ((void **)p)[3] = e - h;

        arg1 = arg1 + arg2;
        arg3 = arg3 + arg4;
        p = p + 4;
    }

    {
        const uint32_t mask = 0x10001;
        int32_t *q = buf;
        int32_t *end = buf + 4;

        do
        {
            uint32_t r0 = (uint32_t)q[0];
            uint32_t r1 = (uint32_t)q[4];
            uint32_t r2 = (uint32_t)q[8];
            uint32_t r3 = (uint32_t)q[12];
            uint32_t r4 = (uint32_t)q[16];
            uint32_t r5 = (uint32_t)q[20];
            uint32_t r6 = (uint32_t)q[24];
            uint32_t r7 = (uint32_t)q[28];

            uint32_t s0 = r0 + r1;
            uint32_t s1 = r2 + r3;
            uint32_t s2 = r6 + r7;
            uint32_t s3 = r4 + r5;
            uint32_t s4 = s0 + s1;
            uint32_t s5 = s3 + s2;
            uint32_t s6 = r4 - r5;
            uint32_t s7 = r6 - r7;
            uint32_t s8 = r0 - r1;
            uint32_t s9 = r2 - r3;
            uint32_t sa = s6 - s7;
            uint32_t sb = s8 - s9;

            uint32_t t0 = s4 + s5;
            uint32_t t1 = s4 - s5;
            uint32_t t2 = s6 + s7;
            uint32_t t3 = s8 + s9;
            uint32_t t4 = t2 + t3;
            uint32_t t5 = t2 - t3;
            uint32_t t6 = sb - sa;
            uint32_t t7 = s0 - s1;
            uint32_t t8 = t1 + t6;
            uint32_t t9 = t1 - t6;

            uint32_t u0 = (t0 >> 15) & mask;
            uint32_t u1 = (t1 >> 15) & mask;
            uint32_t u2 = (t4 >> 15) & mask;
            uint32_t u3 = (t5 >> 15) & mask;
            uint32_t u4 = (t8 >> 15) & mask;
            uint32_t u5 = (t9 >> 15) & mask;
            uint32_t u6 = (t7 >> 15) & mask;
            uint32_t u7 = (t6 >> 15) & mask;

            uint32_t v0 = (u0 << 16) - u0;
            uint32_t v1 = (u1 << 16) - u1;
            uint32_t v2 = (u2 << 16) - u2;
            uint32_t v3 = (u3 << 16) - u3;
            uint32_t v4 = (u4 << 16) - u4;
            uint32_t v5 = (u5 << 16) - u5;
            uint32_t v6 = (u6 << 16) - u6;
            uint32_t v7 = (u7 << 16) - u7;

            uint32_t w0 = t0 + v0;
            uint32_t w1 = t1 + v1;
            uint32_t w2 = t4 + v2;
            uint32_t w3 = t5 + v3;
            uint32_t w4 = t8 + v4;
            uint32_t w5 = t9 + v5;
            uint32_t w6 = t7 + v6;
            uint32_t w7 = t6 + v7;

            uint32_t x0 = w0 ^ v0;
            uint32_t x1 = w1 ^ v1;
            uint32_t x2 = w2 ^ v2;
            uint32_t x3 = w3 ^ v3;
            uint32_t x4 = w4 ^ v4;
            uint32_t x5 = w5 ^ v5;
            uint32_t x6 = w6 ^ v6;
            uint32_t x7 = w7 ^ v7;

            uint32_t y0 = x0 + x1;
            uint32_t y1 = x2 + x3;
            uint32_t y2 = x4 + x5;
            uint32_t y3 = x6 + x7;

            uint32_t z0 = y0 + y1;
            uint32_t z1 = y2 + y3;
            uint32_t z2 = y0 - y1;
            uint32_t z3 = y2 - y3;

            uint32_t aa = z0 + z1;
            uint32_t ab = z2 + z3;
            uint32_t ac = z0 - z1;
            uint32_t ad = z2 - z3;

            uint32_t bb = aa + ab;
            uint32_t bc = ac + ad;
            uint32_t bd = aa - ab;
            uint32_t be = ac - ad;

            uint32_t cf = bc + bd;
            uint32_t cg = bc - bd;
            uint32_t ch = be + cg;

            sum = sum + (int32_t)ch;
            q = q + 1;
        } while( q != end );
    }

    sum = sum + 2;
    return sum >> 2;
}
