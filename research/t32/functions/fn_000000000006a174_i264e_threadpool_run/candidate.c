int32_t i264e_threadpool_run(uintptr_t arg1, uint32_t arg2, uint32_t arg3)
{
    int32_t out[2];
    uintptr_t elem;

    i264e_sync_elem_list_pop(out, (int32_t *)((char *)arg1 + 0x18));

    elem = (uintptr_t)out[0];

    *(int32_t *)elem = (int32_t)arg2;
    ((int32_t *)elem)[1] = (int32_t)arg3;

    return i264e_sync_elem_list_push((uintptr_t)((char *)arg1 + 0xa0), out[0], out[1]);
}
