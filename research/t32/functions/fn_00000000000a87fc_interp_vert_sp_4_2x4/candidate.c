extern unsigned char g_chromaFilter[];
int32_t interp_vert_sp_4_2x4(int32_t arg1, int32_t arg2, char *arg3, int32_t arg4, int32_t arg5)
{
    int16_t *j;
    int16_t *t2;
    int16_t *t1;
    int16_t *s2;
    int16_t *t6;
    char *t5;
    int16_t *t9;
    int16_t *filter;
    int32_t i;
    int32_t stride_bytes;
    int32_t row_delta;
    int32_t result;
    int32_t v0;
    int32_t v1;
    int32_t s3;
    int32_t s4;
    int32_t t3;
    int32_t t4;
    int64_t acc;
    int32_t lo;
    int16_t h;

    stride_bytes = arg2 << 1;
    row_delta = (-arg2) << 2;
    filter = (int16_t *)((char *)g_chromaFilter + (arg5 << 3));
    j = (int16_t *)((char *)arg1 - stride_bytes);
    i = 4;
    result = 0;

outer:
    t2 = (int16_t *)((char *)j + stride_bytes);
    t1 = (int16_t *)((char *)t2 + stride_bytes);
    s2 = (int16_t *)((char *)t1 + stride_bytes);
    t6 = s2;
    t5 = arg3;
    t9 = (int16_t *)((char *)j + 4);

inner:
    s3 = *t2;
    t3 = filter[1];
    t4 = *j;
    s4 = filter[0];

    acc = (int64_t)s3 * (int64_t)t3;

    t3 = *t1;
    s3 = filter[2];
    v1 = *t6;
    v0 = filter[3];

    j = (int16_t *)((char *)j + 2);
    t2 = (int16_t *)((char *)t2 + 2);
    t1 = (int16_t *)((char *)t1 + 2);
    t6 = (int16_t *)((char *)t6 + 2);

    acc += (int64_t)t4 * (int64_t)s4;
    acc += (int64_t)t3 * (int64_t)s3;
    acc += (int64_t)v1 * (int64_t)v0;

    lo = (int32_t)acc;
    lo += 0x80800;
    lo >>= 12;
    h = (int16_t)lo;

    if (h < 0) {
        h = 0;
    }

    result = h;

    if (result >= 0x100) {
        result = 0xff;
    }

    *t5 = (char)result;
    t5 = (char *)((char *)t5 + 1);

    if (j != t9) {
        goto inner;
    }

    i -= 1;
    j = (int16_t *)((char *)s2 + row_delta);
    arg3 = (char *)((char *)arg3 + arg4);

    if (i != 0) {
        goto outer;
    }

    return result;
}
