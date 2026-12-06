extern unsigned char g_lumaFilter[];
int32_t interp_vert_ps_8_48x64(int32_t arg1, int32_t arg2, int32_t arg3, int32_t arg4, int32_t arg5)
{
    int32_t a0;
    int32_t a1;
    int32_t a2;
    int32_t a3;
    int32_t v0;
    int32_t v1;
    int32_t t0;
    int32_t t1;
    int32_t t2;
    int32_t t3;
    int32_t t4;
    int32_t t5;
    int32_t t6;
    int32_t t7;
    int32_t s0;
    int32_t s1;
    int32_t s2;
    int32_t s3;
    int32_t s4;
    int32_t s5;
    int32_t s6;
    int32_t s7;
    int32_t s8;
    int32_t t8;
    int32_t t9;
    int32_t i;
    int32_t var_10;
    int32_t var_14;
    int32_t var_c;
    int32_t arg_8;
    int32_t arg_44;
    int32_t arg_48;
    int32_t arg_50;
    int64_t acc;
    int32_t out;

    a0 = arg1;
    a1 = arg2;
    a2 = arg3;
    a3 = arg4;
    v1 = arg5;

    arg_44 = a1;
    v0 = a1;
    t0 = arg_44;
    a1 = a1 << 1;
    v0 = a1 + v0;
    a0 = a0 - v0;
    t9 = (int32_t)(uintptr_t)g_lumaFilter;
    v0 = a3 << 1;
    t0 = t0 << 3;
    var_10 = v0;
    v0 = 64;
    v1 = v1 << 4;
    i = v0;
    v0 = a1 - t0;
    var_14 = v0;
    arg_48 = a2;
    t9 = t9 + v1;
    t8 = a0;

outer:
    v0 = arg_44;
    s6 = arg_48;
    s8 = t8 + 48;
    s5 = t8 + v0;
    s4 = s5 + v0;
    s3 = s4 + v0;
    s2 = s3 + v0;
    s1 = s2 + v0;
    s0 = s1 + v0;
    v0 = s0 + v0;
    var_c = v0;
    s7 = v0;

inner:
    v0 = *(uint8_t *)((char *)s5 + 0);
    t0 = *(int16_t *)((char *)t9 + 2);
    t1 = *(uint8_t *)((char *)t8 + 0);
    t7 = *(int16_t *)((char *)t9 + 0);
    acc = (int64_t)v0 * (int64_t)t0;
    t6 = *(int16_t *)((char *)t9 + 4);
    t0 = *(uint8_t *)((char *)s4 + 0);
    a3 = *(uint8_t *)((char *)s3 + 0);
    t5 = *(int16_t *)((char *)t9 + 6);
    a2 = *(uint8_t *)((char *)s2 + 0);
    t4 = *(int16_t *)((char *)t9 + 8);
    a1 = *(uint8_t *)((char *)s1 + 0);
    t3 = *(int16_t *)((char *)t9 + 10);
    a0 = *(uint8_t *)((char *)s0 + 0);
    t2 = *(int16_t
}
