extern unsigned char g_chromaFilter[];
int32_t interp_vert_sp_4_6x16(int16_t *arg1, int32_t arg2, char *arg3, int32_t arg4, int32_t arg5)
{
    int16_t *a0;
    int16_t *a1;
    char *t4;
    int16_t *t2;
    int16_t *t3;
    int16_t *t5;
    int16_t *t6;
    int16_t *s2;
    int32_t t9;
    int32_t s1;
    int32_t s0;
    int32_t t7;
    int32_t t8;
    int32_t s3;
    int32_t s4;
    int32_t t0;
    int32_t t1;
    int32_t v0;
    int32_t v1;
    int32_t result;
    int64_t acc;

    t9 = arg2 << 1;
    s1 = -arg2;
    s1 = s1 << 2;
    a1 = g_chromaFilter + (arg5 << 3);
    a0 = arg1 - t9;
    s0 = 16;
    t7 = 0x80800;
    t8 = 0xff;

outer:
    t3 = a0 + t9;
    t2 = t3 + t9;
    s2 = t2 + t9;
    t5 = s2;
    t4 = arg3;
    t6 = a0 + 6;

    goto inner;

positive:
    v0 = (int16_t)v1;
    if (v0 >= 0x100) {
        v0 = 0xff;
    }
    *t4 = (char)v0;
    result = v0;
    t4 = t4 + 1;
    if (a0 == t6) {
        goto cleanup;
    }

inner:
    s3 = *t3;
    t0 = a1[1];
    t1 = *a0;
    s4 = a1[0];
    t0 = *t2;
    s3 = a1[2];
    v1 = *t5;
    v0 = a1[3];

    a0 = a0 + 1;
    t3 = t3 + 1;
    t2 = t2 + 1;
    t5 = t5 + 1;

    acc = (int64_t)s3 * (int64_t)t0;
    acc += (int64_t)t1 * (int64_t)s4;
    acc += (int64_t)t0 * (int64_t)s3;
    acc += (int64_t)v1 * (int64_t)v0;

    v0 = (int32_t)acc;
    v0 = v0 + t7;
    v0 = v0 >> 12;
    v0 = (int16_t)v0;
    v1 = v0;

    if (v0 >= 0) {
        goto positive;
    }

    v1 = 0;
    v0 = (int16_t)v1;
    if (v0 >= 0x100) {
        v0 = 0xff;
    }
    *t4 = (char)v0;
    result = v0;
    t4 = t4 + 1;
    if (a0 != t6) {
        goto inner;
    }

cleanup:
    s0 = s0 - 1;
    a0 = s2 + s1;
    arg3 = arg3 + arg4;
    if (s0 != 0) {
        goto outer;
    }

    return result;
}
