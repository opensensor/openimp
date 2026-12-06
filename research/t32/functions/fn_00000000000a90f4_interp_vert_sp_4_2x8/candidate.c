extern unsigned char g_chromaFilter[];
int32_t interp_vert_sp_4_2x8(int32_t arg1, int32_t arg2, char *arg3, int32_t arg4, int32_t arg5)
{
    int16_t *j;
    int16_t *t1;
    int16_t *a1;
    int16_t *s2;
    int16_t *t5;
    int16_t *t8;
    int16_t *filter;
    char *t4;
    int32_t t6;
    int32_t s1;
    int32_t t7;
    int32_t s0;
    int32_t t9;
    int32_t s3;
    int32_t s4;
    int32_t t2;
    int32_t t3;
    int32_t v1;
    int32_t v0;
    int32_t result;
    int64_t acc;

    t6 = arg2 << 1;
    s1 = (0 - arg2) << 2;
    t9 = 0x80800;
    s0 = 255;
    filter = (int16_t *)((char *)g_chromaFilter + (arg5 << 3));
    j = (int16_t *)((char *)arg1 - t6);
    t7 = 8;

outer_loop:
    t1 = (int16_t *)((char *)j + t6);
    a1 = (int16_t *)((char *)t1 + t6);
    s2 = (int16_t *)((char *)a1 + t6);
    t5 = s2;
    t4 = arg3;
    t8 = (int16_t *)((char *)j + 4);

inner_loop:
    s3 = *t1;
    t2 = filter[1];
    t3 = *j;
    s4 = filter[0];
    acc = (int64_t)s3 * (int64_t)t2;
    t2 = *a1;
    s3 = filter[2];
    v1 = *t5;
    v0 = filter[3];

    j = (int16_t *)((char *)j + 2);
    t1 = (int16_t *)((char *)t1 + 2);
    a1 = (int16_t *)((char *)a1 + 2);
    t5 = (int16_t *)((char *)t5 + 2);

    acc += (int64_t)t3 * (int64_t)s4;
    acc += (int64_t)t2 * (int64_t)s3;
    acc += (int64_t)v1 * (int64_t)v0;

    v0 = (int32_t)acc;
    v0 = v0 + t9;
    v0 = v0 >> 12;
    v0 = (int16_t)v0;

    if (v0 >= 0) {
        v1 = v0;
    } else {
        v1 = 0;
    }

    result = (int16_t)v1;
    if (result >= 256) {
        result = 255;
    }

    *t4 = (char)result;
    t4 = t4 + 1;

    if (j != t8) {
        goto inner_loop;
    }

    t7 = t7 - 1;
    j = (int16_t *)((char *)s2 + s1);
    arg3 = arg3 + arg4;

    if (t7 != 0) {
        goto outer_loop;
    }

    return result;
}
