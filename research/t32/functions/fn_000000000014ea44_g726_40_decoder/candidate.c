int32_t g726_40_decoder(void *arg1, char arg2)
{
    int32_t s1;
    int32_t s5;
    int32_t s0;
    int32_t s6;
    int32_t s3;
    int32_t v0;
    int32_t v1;
    int32_t v1_4;
    int32_t s0_2;
    int32_t v1_5;
    int32_t s1_2;
    int32_t v1_7;
    int32_t *g726_40_dqlntab;
    int32_t *g726_40_witab;
    int32_t *g726_40_fitab;
    int16_t *i;
    int16_t *end;

    s1 = fmult((int16_t)((*(int16_t *)((char *)arg1 + 0x18)) >> 2), *(int16_t *)((char *)arg1 + 0x28));
    s5 = ((uint32_t)arg2 & 0xff) & 0x1f;
    i = (int16_t *)((char *)arg1 + 0x1a);
    end = (int16_t *)((char *)arg1 + 0x24);
    do {
        s1 += fmult((int16_t)((*i) >> 2), *(int16_t *)((char *)i + 0x10));
        i++;
    } while (i != end);

    s0 = fmult((int16_t)((*(int16_t *)((char *)arg1 + 0x16)) >> 2), *(int16_t *)((char *)arg1 + 0x36));
    s6 = fmult((int16_t)((*(int16_t *)((char *)arg1 + 0x14)) >> 2), *(int16_t *)((char *)arg1 + 0x34));
    s5 <<= 2;
    s3 = step_size(arg1);
    v0 = reconstruct(((uint32_t)arg2 & 0xff) & 0x10, g726_40_dqlntab[s5], s3);

    v1 = (int32_t)(short)(s0 + s6 + (int32_t)(short)s1);
    v1 = (v1 >> 1) & 0xffff;
    s1 = (int32_t)(short)s1;

    if (v0 < 0) {
        s0_2 = (int32_t)(short)(v1 - (v0 & 0x7fff));
    } else {
        s0_2 = (int32_t)(short)(v1 + (int32_t)(short)v0);
    }

    v1_5 = (int32_t)(short)(s0_2 - v1);
    s1_2 = (int32_t)(short)(s1 >> 1);
    v1_7 = (int32_t)(short)(s1_2 + v1_5);

    update(arg1, s3, g726_40_witab[s5], g726_40_fitab[s5], v0, s0_2, v1_7);

    return (int32_t)(short)(s0_2 << 2);
}
