extern unsigned char g_chromaFilter[];
int32_t interp_vert_sp_4_4x4(int32_t arg1, int32_t arg2, char *arg3, int32_t arg4, int32_t arg5)
{
    int16_t *coeff;
    int16_t *j;
    int16_t *t3;
    int16_t *t2;
    int16_t *s2;
    int16_t *t5;
    char *t4;
    int16_t *t6;
    int32_t i;
    int32_t s1;
    int32_t t9;
    int32_t neg_arg2;
    int32_t tap0;
    int32_t tap1;
    int32_t tap2;
    int32_t tap3;
    int32_t coeff0;
    int32_t coeff1;
    int32_t coeff2;
    int32_t coeff3;
    int64_t acc;
    int32_t v0;
    int32_t v1;
    int32_t result;
    int32_t t7;
    int32_t t8;

    coeff = g_chromaFilter + (arg5 << 3);
    t9 = arg2 << 1;
    neg_arg2 = -arg2;
    s1 = neg_arg2 << 2;
    j = (int16_t *)((char *)arg1 - t9);
    i = 4;
    t7 = 0x80800;
    t8 = 0xff;

outer_loop:
    t3 = (int16_t *)((char *)j + t9);
    t2 = (int16_t *)((char *)t3 + t9);
    s2 = (int16_t *)((char *)t2 + t9);
    t5 = s2;
    t4 = arg3;
    t6 = (int16_t *)((char *)j + 8);

inner_loop:
    tap1 = (int32_t)*t3;
    coeff1 = (int32_t)coeff[1];
    tap0 = (int32_t)*j;
    coeff0 = (int32_t)coeff[0];
    acc = (int64_t)tap1 * (int64_t)coeff1;
    tap2 = (int32_t)*t2;
    coeff2 = (int32_t)coeff[2];
    tap3 = (int32_t)*t5;
    coeff3 = (int32_t)coeff[3];

    j = (int16_t *)((char *)j + 2);
    t3 = (int16_t *)((char *)t3 + 2);
    t2 = (int16_t *)((char *)t2 + 2);
    t5 = (int16_t *)((char *)t5 + 2);

    acc += (int64_t)tap0 * (int64_t)coeff0;
    acc += (int64_t)tap2 * (int64_t)coeff2;
    acc += (int64_t)tap3 * (int64_t)coeff3;

    v0 = (int32_t)acc;
    v0 += t7;
    v0 >>= 12;
    v0 = (int16_t)v0;

    if (v0 < 0) {
        v1 = 0;
        goto clamp_low_done;
    }

    v1 = v0;

clamp_low_done:
    v0 = (int16_t)v1;
    v1 = (v0 < 256) ? 1 : 0;

    if (v1 == 0) {
        v0 = t8;
    }

    result = v0;
    *t4 = (char)result;
    t4 = t4 + 1;

    if (j != t6) {
        goto inner_loop;
    }

    i -= 1;
    j = (int16_t *)((char *)s2 + s1);
    arg3 = arg3 + arg4;

    if (i != 0) {
        goto outer_loop;
    }

    return result;
}
