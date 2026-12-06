extern unsigned char g_t8[];
void *partialButterflyInverse8_constprop_7(int16_t *arg1, int16_t *arg2, int arg3)
{
    const int16_t *t8 = (const int16_t *)g_t8;
    int32_t round;
    int32_t k0, k1, k2, k3, k4, k5, k6, k7;
    int32_t a2v, a0v, a1v, a3v;
    int32_t acc;
    int32_t n;
    int32_t *p, *q, *r;
    int32_t x, y;
    int32_t t4, t3, t1, a3;
    int32_t t42, a11, v012;
    int32_t a23, a02, v013;
    int32_t lo6;
    int32_t tmp[4];
    int32_t out[4];
    int16_t *dst;
    int16_t *src;

    round = 1 << ((arg3 - 1) & 0x1f);

    k0 = t8[0x10];
    k1 = t8[0x30];
    k2 = t8[0x11];
    k3 = t8[0x31];
    k4 = t8[0x00];
    k5 = t8[0x20];
    k6 = t8[0x01];
    k7 = t8[0x30 + 0x02];

    for (src = arg1, dst = arg2; src != arg1 + 8; src++, dst += 8) {
        t4 = src[8];
        t3 = src[0x18];
        t1 = src[0x28];
        a3 = src[0x38];

        acc = 0;
        for (n = 0; n < 4; n++) {
            a1v = t8[n * 0xb + 8];
            a0v = t8[n * 0xb + 0x28];
            a2v = t8[n * 0xb + 0x18];
            a3v = t8[n * 0xb + 0x38];
            ((void **)out)[n] = a2v * t3 + a1v * t4 + a0v * t1 + a3v * a3;
        }

        t42 = src[0x20];
        a11 = src[0x10];
        v012 = src[0x00];

        lo6 = acc + a11 * k0;
        a23 = a11 * k2 + src[0x30] * k3;
        a02 = v012 * k4 + t42 * k5;
        v013 = v012 * k6 + t42 * k7;

        ((void **)tmp)[0] = lo6 + a02;
        ((void **)tmp)[1] = a23 + v013;
        ((void **)tmp)[2] = v013 - a23;
        ((void **)tmp)[3] = lo6 - a02;

        p = tmp;
        q = tmp + 3;
        r = out + 3;
        x = tmp[0];
        y = tmp[3];
        for (n = 0; n < 4; n++) {
            *dst = c_clip3((x + out[n] + round) >> (arg3 & 0x1f), -32768, 32767);
            ((void **)dst)[4] = c_clip3((y - r[n] + round) >> (arg3 & 0x1f), -32768, 32767);
            x = *++p;
            y = *--q;
            dst++;
        }
    }

    return arg1 + 8;
}
