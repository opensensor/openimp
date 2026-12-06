extern unsigned char g_chromaFilter[];
int32_t interp_vert_ps_4_32x8(int32_t arg1, int32_t arg2, int32_t arg3, int32_t arg4, int32_t arg5)
{
    char *j;
    char *t5;
    char *t4;
    char *s2;
    char *t7;
    char *t6;
    char *t9;
    int16_t *coeff;
    int32_t i;
    int32_t s0;
    int32_t s1;
    uint8_t b0;
    uint8_t b1;
    uint8_t b2;
    uint8_t b3;
    int16_t c0;
    int16_t c1;
    int16_t c2;
    int16_t c3;
    int64_t acc;
    int32_t v0;

    coeff = g_chromaFilter + (arg5 << 3);
    s0 = -arg2;
    s1 = arg4 << 1;
    j = (char *)(uintptr_t)arg1 - arg2;
    i = 8;
    s0 <<= 1;

outer:
    t5 = j + arg2;
    t4 = t5 + arg2;
    s2 = t4 + arg2;
    t7 = s2;
    t6 = (char *)(uintptr_t)arg3;
    t9 = j + 0x20;

inner:
    b3 = *(uint8_t *)t5;
    c1 = *(int16_t *)((char *)coeff + 2);
    b0 = *(uint8_t *)j;
    c0 = *(int16_t *)coeff;
    b1 = *(uint8_t *)t4;
    c2 = *(int16_t *)((char *)coeff + 4);
    b2 = *(uint8_t *)t7;
    c3 = *(int16_t *)((char *)coeff + 6);

    t6 += 2;
    j += 1;
    t5 += 1;
    t4 += 1;
    t7 += 1;

    acc = (int64_t)(int32_t)b3 * (int32_t)c1;
    acc += (int64_t)(int32_t)b0 * (int32_t)c0;
    acc += (int64_t)(int32_t)b1 * (int32_t)c2;
    acc += (int64_t)(int32_t)b2 * (int32_t)c3;

    v0 = (int32_t)acc - 0x2000;
    *(int16_t *)(t6 - 2) = (int16_t)v0;

    if (j != t9)
        goto inner;

    i -= 1;
    j = s2 + s0;
    arg3 += s1;

    if (i != 0)
        goto outer;

    return v0;
}
