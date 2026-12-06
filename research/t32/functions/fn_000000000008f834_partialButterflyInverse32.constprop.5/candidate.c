extern unsigned char g_t32[];
void * partialButterflyInverse32_constprop_5(int16_t * arg1, int16_t * arg2, int arg3) {
    int32_t * g = (int32_t *)g_t32;
    int32_t * s6 = (int32_t *)arg1;
    int16_t * out = arg2;
    int32_t * result;
    int sh, rnd;
    int a0, a1, a2, a3, t0, t1, t2, t3, t4, t5, t6, t7, t8, t9, s1, s2, s3, s4;
    int w0, w1, w2, w3, w4, w5, w6, w7;
    long long acc;
    int * p, * q, * r, * u;
    int buf188[16], buf148[16], buf108[16], buf14c[16], buf10c[16];
    int i;
    int x16, x17, x24, x25, x26, x27, x28, x29, x30;

    sh = arg3 & 0x1f;
    rnd = 1 << ((arg3 - 1) & 0x1f);
    result = s6 + 0x10;

    do {
        w0 = s6[0x08]; w1 = s6[0x18]; w2 = s6[0x28]; w3 = s6[0x38];
        w4 = s6[0x48]; w5 = s6[0x58]; w6 = s6[0x68]; w7 = s6[0x78];
        a0 = s6[0x98]; a1 = s6[0xaa]; a2 = s6[0xb8];
        s4 = s6[0xc8]; s3 = s6[0xd8]; s2 = s6[0xe8]; s1 = s6[0xf8];

        p = buf188;
        u = g + 0x10;
        do {
            acc = (long long)u[0x20] * w1;
            t8 = u[0x00]; t7 = u[0x40]; t6 = u[0x60]; t5 = u[0x80];
            t4 = u[0xa0]; t3 = u[0xc0]; t2 = u[0xe0]; t1 = u[0x100];
            t0 = u[0x120]; a3 = u[0x140];
            acc += (long long)t8 * w0 + (long long)t7 * w2 + (long long)t6 * w3
                 + (long long)t5 * w4 + (long long)t4 * w5 + (long long)t3 * w6
                 + (long long)t2 * w7 + (long long)t1 * a1;
            acc += (long long)t0 * a0 + (long long)a3 * a2;
            acc += (long long)u[0x160] * s4 + (long long)u[0x180] * s3
                 + (long long)u[0x1a0] * s2 + (long long)u[0x1c0] * s1;
            *p++ = (int)acc;
            u += 1;
        } while (u != g + 0x18);

        s2 = s6[0x10]; s1 = s6[0x30];
        a0 = s6[0x50]; t9 = s6[0x70]; t8 = s6[0x90];
        t7 = s6[0xb0]; t6 = s6[0xd0]; t5 = s6[0xf0];

        p = buf108;
        u = g;
        do {
            acc = (long long)u[0x60] * s1;
            t0 = u[0x20]; a3 = u[0xa0]; a2 = u[0xe0]; a1 = u[0x120];
            acc += (long long)t0 * s2 + (long long)a3 * a0 + (long long)a2 * t9
                 + (long long)a1 * t8;
            acc += (long long)u[0x100] * t7 + (long long)u[0x1a0] * t6
                 + (long long)u[0x1e0] * t5;
            *p++ = (int)acc;
            u += 1;
        } while (u != g + 4);

        t4 = s6[0x20]; t1 = s6[0x60]; t0 = s6[0xa0]; a3 = s6[0xe0];

        q = buf10c;
        u = g + 0x10;
        do {
            acc = (long long)u[0xc0] * t1;
            acc += (long long)u[0x40] * t4 + (long long)u[0x140] * t0
                 + (long long)u[0x1c0] * a3;
            *q++ = (int)acc;
            u += 1;
        } while (u != g + 2);

        a0 = s6[0xc0];
        t7 = s6[0x40];
        x16 = s6[0x00];

        x28 = t7 * g[0x40] + a0 * g[0xc0];
        x29 = t7 * g[0x41] + a0 * g[0xc1];
        acc += (long long)u[0x00] * t4 + (long long)u[0x100] * t0
             + (long long)u[0x180] * a3 + (long long)x16 * g[0x00];
        x30 = x16 * g[0x01] + s6[0x80] * g[0x81];

        x24 = (int)acc + x28;
        x25 = (int)acc - x28;
        x26 = x29 + x30;
        x27 = x30 - x29;

        ((void **)buf108)[0] = x24; buf10c[0] = x25; buf188[0] = x26; buf148[0] = x27;

        p = &buf148[1];
        q = &buf188[1];
        r = &buf108[1];
        u = &buf10c[1];
        for (i = 1; i != 4; i++) {
            *q = *u + *p;
            *p = *r - *u;
            p++; r--; u++; q++;
        }

        p = buf14c;
        q = buf188;
        r = buf108;
        u = buf108;
        do {
            x16 = *q + *r;
            x17 = q[7] - u[7];
            *p = x16;
            ((void **)p)[8] = x17;
            p++; q++; r--; u--;
        } while (q != buf188 + 16);
        p = buf148;
        q = buf14c;
        r = buf188;
        u = buf188;
        do {
            x16 = *r + *p;
            x17 = q[7] - u[7];
            *p = x16;
            ((void **)p)[8] = x17;
            p++; r++; q--; u--;
        } while (r != buf108 + 16);
        s1 = s6[0x00]; s2 = s6[0x01]; s3 = s6[0x02]; s4 = s6[0x03];
        t0 = s6[0x04]; t1 = s6[0x05]; t2 = s6[0x06]; t3 = s6[0x07];
        a0 = s6[0x08]; a1 = s6[0x09]; a2 = s6[0x0a]; a3 = s6[0x0b];
        t4 = s6[0x0c]; t5 = s6[0x0d]; t6 = s6[0x0e]; t7 = s6[0x0f];

        ((void **)out)[0x00] = c_clip3((s1 + buf188[0x00] + rnd) >> sh, 0xffff8000, 0x7fff);
        ((void **)out)[0x10] = c_clip3((buf148[0x00] - buf14c[0x00] + rnd) >> sh, 0xffff8000, 0x7fff);
        ((void **)out)[0x01] = c_clip3((s2 + buf188[0x01] + rnd) >> sh, 0xffff8000, 0x7fff);
        ((void **)out)[0x11] = c_clip3((buf148[0x01] - buf14c[0x01] + rnd) >> sh, 0xffff8000, 0x7fff);
        ((void **)out)[0x02] = c_clip3((s3 + buf188[0x02] + rnd) >> sh, 0xffff8000, 0x7fff);
        ((void **)out)[0x12] = c_clip3((buf148[0x02] - buf14c[0x02] + rnd) >> sh, 0xffff8000, 0x7fff);
        ((void **)out)[0x03] = c_clip3((s4 + buf188[0x03] + rnd) >> sh, 0xffff8000, 0x7fff);
        ((void **)out)[0x13] = c_clip3((buf148[0x03] - buf14c[0x03] + rnd) >> sh, 0xffff8000, 0x7fff);
        ((void **)out)[0x04] = c_clip3((t0 + buf188[0x04] + rnd) >> sh, 0xffff8000, 0x7fff);
        ((void **)out)[0x14] = c_clip3((buf148[0x04] - buf14c[0x04] + rnd) >> sh, 0xffff8000, 0x7fff);
        ((void **)out)[0x05] = c_clip3((t1 + buf188[0x05] + rnd) >> sh, 0xffff8000, 0x7fff);
        ((void **)out)[0x15] = c_clip3((buf148[0x05] - buf14c[0x05] + rnd) >> sh, 0xffff8000, 0x7fff);
        ((void **)out)[0x06] = c_clip3((t2 + buf188[0x06] + rnd) >> sh, 0xffff8000, 0x7fff);
        ((void **)out)[0x16] = c_clip3((buf148[0x06] - buf14c[0x06] + rnd) >> sh, 0xffff8000, 0x7fff);
        ((void **)out)[0x07] = c_clip3((t3 + buf188[0x07] + rnd) >> sh, 0xffff8000, 0x7fff);
        ((void **)out)[0x17] = c_clip3((buf148[0x07] - buf14c[0x07] + rnd) >> sh, 0xffff8000, 0x7fff);
        ((void **)out)[0x08] = c_clip3((a0 + buf188[0x08] + rnd) >> sh, 0xffff8000, 0x7fff);
        ((void **)out)[0x18] = c_clip3((buf148[0x08] - buf14c[0x08] + rnd) >> sh, 0xffff8000, 0x7fff);
        ((void **)out)[0x09] = c_clip3((a1 + buf188[0x09] + rnd) >> sh, 0xffff8000, 0x7fff);
        ((void **)out)[0x19] = c_clip3((buf148[0x09] - buf14c[0x09] + rnd) >> sh, 0xffff8000, 0x7fff);
        ((void **)out)[0x0a] = c_clip3((a2 + buf188[0x0a] + rnd) >> sh, 0xffff8000, 0x7fff);
        ((void **)out)[0x1a] = c_clip3((buf148[0x0a] - buf14c[0x0a] + rnd) >> sh, 0xffff8000, 0x7fff);
        ((void **)out)[0x0b] = c_clip3((a3 + buf188[0x0b] + rnd) >> sh, 0xffff8000, 0x7fff);
        ((void **)out)[0x1b] = c_clip3((buf148[0x0b] - buf14c[0x0b] + rnd) >> sh, 0xffff8000, 0x7fff);
        ((void **)out)[0x0c] = c_clip3((t4 + buf188[0x0c] + rnd) >> sh, 0xffff8000, 0x7fff);
        ((void **)out)[0x1c] = c_clip3((buf148[0x0c] - buf14c[0x0c] + rnd) >> sh, 0xffff8000, 0x7fff);
        ((void **)out)[0x0d] = c_clip3((t5 + buf188[0x0d] + rnd) >> sh, 0xffff8000, 0x7fff);
        ((void **)out)[0x1d] = c_clip3((buf148[0x0d] - buf14c[0x0d] + rnd) >> sh, 0xffff8000, 0x7fff);
        ((void **)out)[0x0e] = c_clip3((t6 + buf188[0x0e] + rnd) >> sh, 0xffff8000, 0x7fff);
        ((void **)out)[0x1e] = c_clip3((buf148[0x0e] - buf14c[0x0e] + rnd) >> sh, 0xffff8000, 0x7fff);
        ((void **)out)[0x0f] = c_clip3((t7 + buf188[0x0f] + rnd) >> sh, 0xffff8000, 0x7fff);
        ((void **)out)[0x1f] = c_clip3((buf148[0x0f] - buf14c[0x0f] + rnd) >> sh, 0xffff8000, 0x7fff);

        s6 += 1;
        out += 0x20;
    } while (s6 != result);

    return result;
}
