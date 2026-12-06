int32_t setupAliasPrimitives(void *arg1)
{
    int32_t *base = (int32_t *)arg1;
    int32_t *p;
    int32_t *q;
    int32_t *end;
    int32_t *r;
    int32_t *s;
    int32_t v0, v1_2, t1, t0, a1_12, t6, t5, t3, a2_2, t7, t9, t8, t2, t4;
    int32_t t9_1, t2_1, t8_1, s0_2, t6_1, t1_1, v0_1;
    int32_t result;

    *(int32_t *)((char *)base + 0x1d54) = 0;

    q = (int32_t *)((char *)base + 0x198c);
    p = (int32_t *)((char *)base + 0x38);
    end = (int32_t *)((char *)base + 0x678);
    do {
        int32_t a1_1 = *p;
        q = (int32_t *)((char *)q + 0x28);
        p = (int32_t *)((char *)p + 0x40);
        *(int32_t *)((char *)q - 0x28) = a1_1;
        *(int32_t *)((char *)q - 0x2c) = *(int32_t *)((char *)p - 0x44);
        *(int32_t *)((char *)q - 0x48) = *(int32_t *)((char *)p - 0x68);
        *(int32_t *)((char *)q - 0x24) = *(int32_t *)((char *)p - 0x3c);
    } while (p != end);

    p = (int32_t *)((char *)base + 0x694);
    q = (int32_t *)((char *)base + 0x1d54);
    end = (int32_t *)((char *)base + 0xb44);
    do {
        int32_t a1_5 = *p;
        q = (int32_t *)((char *)q + 0x20);
        p = (int32_t *)((char *)p + 0xf0);
        *(int32_t *)((char *)q - 0x20) = a1_5;
        *(int32_t *)((char *)q - 0x1c) = *(int32_t *)((char *)p - 0x100);
        *(int32_t *)((char *)q - 0x18) = *(int32_t *)((char *)p - 0x138);
        *(int32_t *)((char *)q - 0x14) = *(int32_t *)((char *)p - 0x134);
        *(int32_t *)((char *)q - 0x10) = *(int32_t *)((char *)p - 0x110);
        *(int32_t *)((char *)q - 0xc) = *(int32_t *)((char *)p - 0x114);
        *(int32_t *)((char *)q - 0x8) = *(int32_t *)((char *)p - 0x10c);
    } while (p != end);

    v0    = *(int32_t *)((char *)base + 0x10);
    v1_2  = *(int32_t *)((char *)base + 0x190);
    t1    = *(int32_t *)((char *)base + 0xd0);
    t0    = *(int32_t *)((char *)base + 0x150);
    a1_12 = *(int32_t *)((char *)base + 0x250);
    t6    = *(int32_t *)((char *)base + 0x290);
    t5    = *(int32_t *)((char *)base + 0x50);
    t3    = *(int32_t *)((char *)base + 0x90);
    a2_2  = *(int32_t *)((char *)base + 0x1d0);
    t7    = *(int32_t *)((char *)base + 0x210);
    t9    = *(int32_t *)((char *)base + 0x3d0);
    t8    = *(int32_t *)((char *)base + 0x450);
    t2    = *(int32_t *)((char *)base + 0x490);
    t4    = *(int32_t *)((char *)base + 0x410);
    *(int32_t *)((char *)base + 0x1304) = *(int32_t *)((char *)base + 0x350);
    s0_2  = *(int32_t *)((char *)base + 0x4d0);

    *(int32_t *)((char *)base + 0x694)  = v0;
    *(int32_t *)((char *)base + 0x1084) = v0;
    *(int32_t *)((char *)base + 0x10fc) = t1;
    *(int32_t *)((char *)base + 0x1174) = t0;
    *(int32_t *)((char *)base + 0x119c) = v1_2;
    *(int32_t *)((char *)base + 0x1214) = a1_12;
    *(int32_t *)((char *)base + 0x123c) = t6;
    *(int32_t *)((char *)base + 0x132c) = *(int32_t *)((char *)base + 0x390);
    *(int32_t *)((char *)base + 0x1354) = t9;
    *(int32_t *)((char *)base + 0x10ac) = t5;
    *(int32_t *)((char *)base + 0x10d4) = t3;
    *(int32_t *)((char *)base + 0x11c4) = a2_2;
    *(int32_t *)((char *)base + 0x11ec) = t7;
    *(int32_t *)((char *)base + 0x137c) = t4;
    *(int32_t *)((char *)base + 0x13a4) = t8;
    *(int32_t *)((char *)base + 0x13cc) = t2;

    t9_1  = *(int32_t *)((char *)base + 0x874);
    t2_1  = *(int32_t *)((char *)base + 0x510);
    t8_1  = *(int32_t *)((char *)base + 0x964);
    *(int32_t *)((char *)base + 0x155c) = t6;
    *(int32_t *)((char *)base + 0x15ac) = v0;
    t6_1  = *(int32_t *)((char *)base + 0x310);
    *(int32_t *)((char *)base + 0x169c) = t1;
    *(int32_t *)((char *)base + 0x1464) = v0;
    t1_1  = *(int32_t *)((char *)base + 0x610);
    v0_1  = *(int32_t *)((char *)base + 0x784);
    *(int32_t *)((char *)base + 0x150c) = v1_2;
    *(int32_t *)((char *)base + 0x173c) = t0;
    *(int32_t *)((char *)base + 0x187c) = a1_12;
    *(int32_t *)((char *)base + 0x1484) = v0_1;
    *(int32_t *)((char *)base + 0x18ec) = v1_2;
    *(int32_t *)((char *)base + 0x13f4) = s0_2;
    *(int32_t *)((char *)base + 0x141c) = t2_1;
    *(int32_t *)((char *)base + 0x1534) = t7;
    *(int32_t *)((char *)base + 0x1584) = t6_1;
    *(int32_t *)((char *)base + 0x15fc) = t5;
    *(int32_t *)((char *)base + 0x1624) = t4;
    *(int32_t *)((char *)base + 0x164c) = t3;
    *(int32_t *)((char *)base + 0x1674) = t2_1;
    *(int32_t *)((char *)base + 0x16c4) = t1_1;
    *(int32_t *)((char *)base + 0x17dc) = a2_2;
    *(int32_t *)((char *)base + 0x1444) = 0;
    *(int32_t *)((char *)base + 0x14a4) = t9_1;
    *(int32_t *)((char *)base + 0x14c4) = t8_1;
    *(int32_t *)((char *)base + 0x18cc) = 0;

    r = (int32_t *)((char *)base + 0x67c);
    s = (int32_t *)((char *)base + 0xbf4);
    q = (int32_t *)((char *)base + 0xfd8);
    p = (int32_t *)((char *)base + 0x38);
    end = (int32_t *)((char *)base + 0x178);
    do {
        r = (int32_t *)((char *)r + 0xf0);
        q = (int32_t *)((char *)q + 0x20);
        *(int32_t *)((char *)r - 0xf0) = *p;
        {
            int32_t a2_4 = *s;
            s = (int32_t *)((char *)s + 0x28);
            p = (int32_t *)((char *)p + 0x40);
            *(int32_t *)((char *)q - 0x20) = a2_4;
            *(int32_t *)((char *)q + 0x468) = *(int32_t *)((char *)s + 0x460);
            *(int32_t *)((char *)q + 0x8f0) = *(int32_t *)((char *)s + 0x8e8);
            *(int32_t *)((char *)q + 0xd78) = *(int32_t *)((char *)s + 0xd70);
        }
    } while (p != end);

    {
        int32_t a2_8 = *(int32_t *)((char *)base + 0x684);
        int32_t a1_14 = *(int32_t *)((char *)base + 0x774);
        int32_t v1_4 = *(int32_t *)((char *)base + 0x864);
        result = *(int32_t *)((char *)base + 0x954);
        *(int32_t *)((char *)base + 0x1448) = 0;
        *(int32_t *)((char *)base + 0x1468) = a2_8;
        *(int32_t *)((char *)base + 0x1488) = a1_14;
        *(int32_t *)((char *)base + 0x14a8) = v1_4;
        *(int32_t *)((char *)base + 0x14c8) = result;
    }
    *(int32_t *)((char *)base + 0x18d0) = 0;

    return result;
}
