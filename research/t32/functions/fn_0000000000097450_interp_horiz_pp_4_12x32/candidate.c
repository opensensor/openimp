extern unsigned char g_chromaFilter[];
int32_t interp_horiz_pp_4_12x32(void *arg1, int32_t arg2, char *arg3, int32_t arg4, int32_t arg5)
{
    int32_t i;
    int32_t v0;
    int32_t v1;
    int32_t t2;
    int32_t t3;
    int32_t t4;
    int32_t t7;
    int32_t t8;
    int32_t t9;
    int32_t acc_lo;
    int64_t acc;
    char *a0;
    char *a2;
    char *t0;
    char *t5;
    char *t6;
    int16_t *t1;

    a0 = (char *)arg1 - 1;
    a2 = arg3;
    t1 = (int16_t *)g_chromaFilter + (arg5 << 3);
    t8 = 32;
    t7 = 255;

outer_loop:
    t0 = a0;
    t5 = a2;
    t6 = a0 + 12;

inner_loop:
    t4 = (int32_t)(uint8_t)t0[1];
    t2 = (int32_t)t1[1];
    t3 = (int32_t)(uint8_t)t0[0];
    t9 = (int32_t)t1[0];

    acc = (int64_t)t4 * (int64_t)t2;

    t2 = (int32_t)(uint8_t)t0[2];
    t4 = (int32_t)t1[4];
    v1 = (int32_t)(uint8_t)t0[3];
    v0 = (int32_t)t1[6];

    acc += (int64_t)t3 * (int64_t)t9;
    acc += (int64_t)t2 * (int64_t)t4;
    acc += (int64_t)v1 * (int64_t)v0;

    acc_lo = (int32_t)acc;
    acc_lo = (int32_t)((uint32_t)acc_lo + 0x20u);
    v0 = acc_lo >> 6;

    t2 = (int32_t)(int16_t)v0;
    v1 = (t2 < 256);
    v0 = v0 & 0xff;

    if (t2 >= 0) {
        if (v1 == 0) {
            v0 = t7;
        }

        t0 = t0 + 1;
        *t5 = (char)v0;
        t5 = t5 + 1;

        if (t6 == t0) {
            goto end_inner;
        }

        goto inner_loop;
    }

    v0 = 0;
    t0 = t0 + 1;
    *t5 = 0;
    t5 = t5 + 1;

    if (t6 != t0) {
        goto inner_loop;
    }

end_inner:
    t8 = t8 - 1;
    a0 = a0 + arg2;
    a2 = a2 + arg4;

    if (t8 != 0) {
        goto outer_loop;
    }

    return v0;
}
