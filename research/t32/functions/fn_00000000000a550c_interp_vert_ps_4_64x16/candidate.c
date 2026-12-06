extern unsigned char g_chromaFilter[];
int32_t interp_vert_ps_4_64x16(int32_t arg1, int32_t arg2, int32_t arg3, int32_t arg4, int32_t arg5)
{
    int16_t *coeff;
    char *j;
    char *t5;
    char *t4;
    char *s2;
    char *t7;
    int16_t *t6;
    char *t9;
    int32_t i;
    int32_t s0;
    int32_t s1;
    int32_t t2;
    int32_t t3;
    int32_t t1;
    int32_t t8;
    int32_t v1;
    int32_t v0;
    int64_t acc;

    coeff = (int16_t *)((char *)g_chromaFilter + (arg5 << 3));
    s0 = -arg2;
    s1 = arg4 << 1;
    j = (char *)arg1 - arg2;
    i = 16;
    s0 <<= 1;

outer:
    t5 = j + arg2;
    t4 = t5 + arg2;
    s2 = t4 + arg2;
    t7 = s2;
    t6 = (int16_t *)arg3;
    t9 = j + 64;

inner:
    t3 = *(uint8_t *)t5;
    t1 = coeff[1];
    t2 = *(uint8_t *)j;
    t8 = coeff[0];
    acc = (int64_t)t3 * (int64_t)t1;

    t1 = *(uint8_t *)t4;
    t3 = coeff[2];
    v1 = *(uint8_t *)t7;
    v0 = coeff[3];

    t6 = (int16_t *)((char *)t6 + 2);
    j = j + 1;
    t5 = t5 + 1;
    t4 = t4 + 1;
    t7 = t7 + 1;

    acc += (int64_t)t2 * (int64_t)t8;
    acc += (int64_t)t1 * (int64_t)t3;
    acc += (int64_t)v1 * (int64_t)v0;

    v0 = (int32_t)acc - 8192;
    *(uint16_t *)((char *)t6 - 2) = (uint16_t)v0;

    if (j != t9)
        goto inner;

    i -= 1;
    j = s2 + s0;
    arg3 += s1;

    if (i != 0)
        goto outer;

    return v0;
}
