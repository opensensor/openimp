int32_t i265e_flush_stream_cache_isra_0(int32_t *arg1, int32_t arg2, int32_t arg3)
{
    int32_t var_18;
    int32_t var_14;
    int32_t var_10;
    int32_t result;
    int32_t *a3;
    int32_t v0;
    int32_t v1;
    int32_t a1;
    int32_t a2;

    if (arg2 == 0) {
        return 0;
    }

    var_14 = arg2;
    var_10 = 2;

    v0 = *(int32_t *)((char *)arg1 + 0xda4);
    a3 = *(int32_t **)((char *)arg1 + 0x0);

    if (v0 != 0) {
        a1 = (uint32_t)arg3 >> 0x1f;
        v1 = *(int32_t *)((char *)arg1 + 0xda0);
        a2 = arg3 + a1;
        v0 = a2 & 1;
        a2 = v0 - a1;
        v1 = v1 << 0xa;
        v0 = v1 * a2;
        var_18 = v0 + *(int32_t *)((char *)arg1 + 0x2348);
    } else {
        var_18 = *(int32_t *)((char *)arg1 + 0x2348);
    }

    result = ioctl(*(int32_t *)((char *)(*(int32_t *)((char *)a3 + 0xd3c)) + 0xc0), 0xc0406305, &var_18);

    if (result >= 0) {
        return 0;
    }

    printf("i265e_flush_stream_cache failed:ret=%d\n", result);
    return result;
}
