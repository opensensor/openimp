extern unsigned char g_chromaFilter[];
int32_t interp_vert_pp_4_2x4(int32_t arg1, int32_t arg2, char *arg3, int32_t arg4, int32_t arg5)
{
    char *j;
    char *t2;
    char *t1;
    char *s1;
    char *t6;
    char *t5;
    char *t8;
    char *out;
    char *filter;
    int32_t i;
    int32_t neg2;
    int32_t step;
    int32_t result;
    int32_t v0;
    int32_t v1;
    int32_t c0;
    int32_t c1;
    int32_t c2;
    int32_t c3;
    uint8_t b0;
    uint8_t b1;
    uint8_t b2;
    uint8_t b3;
    int64_t acc;

    filter = (char *)g_chromaFilter + ((uint32_t)arg5 << 3);
    j = (char *)arg1 - arg2;
    neg2 = -arg2;
    step = neg2 << 1;
    i = 4;
    result = 0;

outer:
    t2 = j + arg2;
    t1 = t2 + arg2;
    s1 = t1 + arg2;
    t6 = s1;
    t5 = arg3;
    t8 = j + 2;

inner:
    b1 = (uint8_t)*t2;
    c1 = (int16_t)*(uint16_t *)(filter + 2);
    b0 = (uint8_t)*j;
    c0 = (int16_t)*(uint16_t *)filter;
    b2 = (uint8_t)*t1;
    c2 = (int16_t)*(uint16_t *)(filter + 4);
    b3 = (uint8_t)*t6;
    c3 = (int16_t)*(uint16_t *)(filter + 6);

    j = j + 1;
    t2 = t2 + 1;
    t1 = t1 + 1;
    t6 = t6 + 1;

    acc = (int64_t)b1 * (int64_t)c1;
    acc += (int64_t)b0 * (int64_t)c0;
    acc += (int64_t)b2 * (int64_t)c2;
    acc += (int64_t)b3 * (int64_t)c3;

    v0 = (int32_t)acc;
    v0 += 32;
    v0 >>= 6;
    v0 = (int16_t)v0;

    if (v0 < 0) {
        v1 = 0;
    } else {
        v1 = v0;
    }

    v0 = (int16_t)v1;

    if (v0 >= 256) {
        v0 = 255;
    }

    *t5 = (char)v0;
    t5 = t5 + 1;
    result = v0;

    if (t8 != j) {
        goto inner;
    }

    i -= 1;
    j = s1 + step;
    arg3 = arg3 + arg4;

    if (i != 0) {
        goto outer;
    }

    return result;
}
