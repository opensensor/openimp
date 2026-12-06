extern unsigned char g_chromaFilter[];
int32_t interp_vert_sp_4_64x16(int32_t arg1, int32_t arg2, char *arg3, int32_t arg4, int32_t arg5)
{
    int16_t *a0;
    int16_t *a1;
    int32_t t9;
    int32_t s1;
    int32_t i;
    int16_t *t3;
    int16_t *t2;
    int16_t *s2;
    int16_t *t5;
    char *t4;
    char *s0;
    int16_t *t6;
    int32_t t7;
    int32_t t8;
    int32_t result;
    int32_t v0;
    int32_t v1;
    int32_t s3;
    int32_t s4;
    int32_t t0;
    int32_t t1;
    int64_t acc;

    t9 = arg2 << 1;
    s1 = (-arg2) << 2;
    a1 = (int16_t *)((char *)g_chromaFilter + (arg5 << 3));
    a0 = (int16_t *)((char *)(uintptr_t)arg1 - t9);
    s0 = arg3;
    i = 16;
    t7 = 0x80800;
    t8 = 0xff;
    result = 0;

outer_loop:
    t3 = (int16_t *)((char *)a0 + t9);
    t2 = (int16_t *)((char *)t3 + t9);
    s2 = (int16_t *)((char *)t2 + t9);
    t5 = s2;
    t4 = s0;
    t6 = (int16_t *)((char *)a0 + 0x80);

inner_loop:
    s3 = *t3;
    t0 = a1[1];
    t1 = *a0;
    s4 = a1[0];
    acc = (int64_t)s3 * (int64_t)t0;
    t0 = *t2;
    s3 = a1[2];
    v1 = *t5;
    v0 = a1[3];

    a0 = (int16_t *)((char *)a0 + 2);
    t3 = (int16_t *)((char *)t3 + 2);
    t2 = (int16_t *)((char *)t2 + 2);
    t5 = (int16_t *)((char *)t5 + 2);

    acc += (int64_t)t1 * (int64_t)s4;
    acc += (int64_t)t0 * (int64_t)s3;
    acc += (int64_t)v1 * (int64_t)v0;

    v0 = (int32_t)acc;
    v0 += t7;
    v0 >>= 12;
    v0 = (int16_t)v0;

    if (v0 >= 0) {
        v1 = v0;
        result = (int16_t)v1;
        if (result >= 0x100) {
            result = t8;
        }
        *t4 = (char)result;
        t4 = t4 + 1;
        if (a0 == t6) {
            goto outer_end;
        }
        goto inner_loop;
    }

    result = 0;
    if (result >= 0x100) {
        result = t8;
    }
    *t4 = (char)result;
    t4 = t4 + 1;
    if (a0 != t6) {
        goto inner_loop;
    }

outer_end:
    i -= 1;
    a0 = (int16_t *)((char *)s2 + s1);
    s0 = s0 + arg4;
    if (i != 0) {
        goto outer_loop;
    }

    return result;
}
