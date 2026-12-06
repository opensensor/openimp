int32_t g726_16_decoder(void *arg1, char arg2)
{
    extern int32_t g726_16_dqlntab[];
    extern int32_t g726_16_witab[];
    extern int32_t g726_16_fitab[];
    int32_t s1, s0, s3, s6, v0, v1, s5;
    int16_t *i;
    char *base = (char *)arg1;
    int32_t *dqlntab, *witab, *fitab;

    s5 = ((uint32_t)arg2) & 3;
    s1 = fmult((int16_t)(*(int16_t *)(base + 0x18) >> 2), *(int16_t *)(base + 0x28));

    i = (int16_t *)(base + 0x1a);
    while ((char *)i != base + 0x24) {
        s1 += fmult((int16_t)(i[0] >> 2), i[8]);
        i++;
    }

    s5 <<= 2;
    s0 = fmult((int16_t)(*(int16_t *)(base + 0x16) >> 2), *(int16_t *)(base + 0x36));
    s6 = fmult((int16_t)(*(int16_t *)(base + 0x14) >> 2), *(int16_t *)(base + 0x34));

    s3 = step_size(arg1);

    dqlntab = (int32_t *)((char *)&g726_16_dqlntab[0] + s5);
    v0 = reconstruct(((uint32_t)arg2) & 2, *dqlntab, s3);

    v1 = (int16_t)(s0 + s6 + (int16_t)s1);
    v1 = (v1 >> 1) & 0xffff;

    if (v0 < 0) {
        s0 = (int16_t)(v1 - ((int16_t)v0 & 0x3fff));
    } else {
        s0 = (int16_t)(v1 + (int16_t)v0);
    }

    witab = (int32_t *)((char *)&g726_16_witab[0] + s5);
    fitab = (int32_t *)((char *)&g726_16_fitab[0] + s5);
    update(arg1, s3, *witab, *fitab, v0, s0, (int16_t)(((int16_t)s1 >> 1) + (int16_t)s0 - v1));

    return (int16_t)(s0 << 2);
}
