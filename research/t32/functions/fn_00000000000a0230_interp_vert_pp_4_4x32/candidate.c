extern unsigned char g_chromaFilter[];
int32_t interp_vert_pp_4_4x32(int32_t arg1, int32_t arg2, char *arg3, int32_t arg4, int32_t arg5)
{
    int32_t i;
    int32_t result;
    int32_t neg_stride;
    int32_t stride2;
    char *j;
    char *p0;
    char *p1;
    char *p2;
    char *p3;
    char *out;
    char *out_end;
    int16_t *filter;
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
    int32_t v1;

    filter = (int16_t *)((char *)g_chromaFilter + (arg5 << 3));
    neg_stride = -arg2;
    stride2 = neg_stride << 1;
    j = (char *)arg1 - arg2;
    i = 32;

outer:
    p1 = j + arg2;
    p2 = p1 + arg2;
    p3 = p2 + arg2;
    out = arg3;
    out_end = j + 4;

inner:
    b1 = *(uint8_t *)p1;
    c1 = *(int16_t *)((char *)filter + 2);
    b0 = *(uint8_t *)j;
    c0 = *(int16_t *)filter;
    acc = (int64_t)b1 * (int64_t)c1;

    b2 = *(uint8_t *)p2;
    c2 = *(int16_t *)((char *)filter + 4);
    b3 = *(uint8_t *)p3;
    c3 = *(int16_t *)((char *)filter + 6);

    j = j + 1;
    p1 = p1 + 1;
    p2 = p2 + 1;
    p3 = p3 + 1;

    acc += (int64_t)b0 * (int64_t)c0;
    acc += (int64_t)b2 * (int64_t)c2;
    acc += (int64_t)b3 * (int64_t)c3;

    v0 = (int32_t)acc;
    v0 = v0 + 32;
    v0 = v0 >> 6;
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

    *out = (char)v0;
    out = out + 1;

    if (out_end != j) {
        goto inner;
    }

    i = i - 1;
    j = p3 + stride2;
    arg3 = arg3 + arg4;

    if (i != 0) {
        goto outer;
    }

    return v0;
}
