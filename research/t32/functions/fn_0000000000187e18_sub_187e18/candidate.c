int32_t sub_187e18(void *arg1, int32_t arg2, int32_t arg3)
{
    void *ptr = *(void **)((char *)arg1 + 0x30);
    int32_t v0;
    int32_t v1;
    int32_t a0;
    int32_t a3;
    uintptr_t t9;
    int32_t local_10;
    int32_t local_14;
    int32_t local_18;
    int32_t local_1c;
    int32_t local_20;

    if (ptr != 0) {
        return imp_base_flush_frame(ptr);
    }

    v0 = sub_187e18(ptr, arg2, arg3);

    v1 = *(int32_t *)((char *)0 - 32724);
    a0 = *(int32_t *)((char *)0 - 32696);
    a3 = *(int32_t *)((char *)0 - 32724);

    local_20 = v1 - 30420;
    local_18 = v1 - 30420;
    local_14 = 258;

    v1 = *(int32_t *)((char *)0 - 32724);
    t9 = *(uintptr_t *)((char *)0 - 30712);

    local_1c = a0 + 32552;
    local_10 = v1 - 30832;
    a3 = a3 - 30848;

    ((void (*)(int32_t, int32_t, int32_t, int32_t))t9)(6, v0, 2, a3);

    return -1;
}
