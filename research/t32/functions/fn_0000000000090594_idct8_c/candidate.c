typedef void (*pbi8_fn)(int16_t *, int16_t *, int32_t);

extern pbi8_fn pbi8_table[];

uint32_t idct8_c(int16_t *arg1, int32_t *arg2, int32_t arg3)
{
    int16_t tmp[128];
    int16_t *aligned;
    int16_t *upper;
    int16_t *i;
    int32_t *dst;
    uint32_t off;

    aligned = (int16_t *)(((uintptr_t)tmp + 47) & ~(uintptr_t)31);
    upper = aligned + 64;

    pbi8_table[101]((int16_t *)arg1, upper, 7);
    pbi8_table[101](upper, aligned, 12);

    dst = arg2;
    for (i = aligned; i != upper; i += 8) {
        int32_t v0 = *(int32_t *)(void *)i;
        int32_t v1 = *(int32_t *)(void *)(i + 4);
        int32_t v2 = *(int32_t *)(void *)(i + 8);
        int32_t v3 = *(int32_t *)(void *)(i + 12);
        *dst = v0;
        ((void **)dst)[1] = v1;
        ((void **)dst)[2] = v2;
        *(int32_t *)((char *)dst + 12) = v3;
        dst += arg3 * 2;
    }

    return (uint32_t)(uintptr_t)i;
}
