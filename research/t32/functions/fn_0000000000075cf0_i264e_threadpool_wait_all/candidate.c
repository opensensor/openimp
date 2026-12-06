int32_t i264e_threadpool_wait_all(uintptr_t arg1)
{
    int32_t v1 = *(int32_t *)((char *)arg1 + 0x28);
    uintptr_t a1 = *(uintptr_t *)((char *)arg1 + 0x41d8);
    int32_t result = (v1 < 2) ? 1 : 0;

    if (result != 0)
        return result;

    uintptr_t s0 = *(uintptr_t *)((char *)a1 + 0x374);
    int32_t s1 = 0;
    uintptr_t s2 = arg1;

    while (1) {
        int32_t v0 = *(int32_t *)((char *)s0 + 0x348);
        s1 += 1;

        if (v0 == 0) {
            int32_t limit = v1 - 1;
            result = (s1 < limit) ? 1 : 0;
            s0 = *(uintptr_t *)((char *)s0 + 0x374);

            if (result == 0)
                break;
        } else {
            i264e_thread_notify_wait(
                s0,
                *(uint32_t *)((char *)s0 + 0x36c) + 0x34c
            );

            v1 = *(int32_t *)((char *)s2 + 0x28);
            int32_t limit = v1 - 1;
            result = (s1 < limit) ? 1 : 0;
            s0 = *(uintptr_t *)((char *)s0 + 0x374);

            if (result == 0)
                break;
        }
    }

    return result;
}
