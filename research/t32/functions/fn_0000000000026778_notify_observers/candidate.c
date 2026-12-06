int32_t notify_observers(uintptr_t arg1)
{
    int32_t count = *(int32_t *)((char *)arg1 + 0x3c);
    if (count <= 0) {
        return 0;
    }

    uintptr_t s2 = arg1;
    uintptr_t s0 = arg1 + 0x18;
    int32_t s1 = 0;

    while (s1 < *(int32_t *)((char *)s2 + 0x3c)) {
        uintptr_t v0 = *(uintptr_t *)((char *)s0 + 0);

        if (v0 == 0) {
            s1 += 1;
            s0 += 8;
            continue;
        }

        uintptr_t v0_obj = *(uintptr_t *)((char *)v0 + 0);
        if (v0_obj == 0) {
            s1 += 1;
            s0 += 8;
            continue;
        }

        uintptr_t s7 = *(uintptr_t *)((char *)s0 - 4);
        int32_t (*callback)(uintptr_t) = (int32_t (*)(uintptr_t))*(uintptr_t *)((char *)s7 + 0x4c);
        int32_t ret = callback(s7);

        if (ret < 0) {
            uintptr_t frame = *(uintptr_t *)((char *)s0 + 0);
            uintptr_t frame_obj = *(uintptr_t *)((char *)frame + 0);
            int32_t pool_idx = *(int32_t *)((char *)frame_obj + 0x20);

            if (pool_idx >= 0) {
                VBMUnlockFrameByPaddr(*(int32_t *)((char *)frame_obj + 0x18));
            }

            s1 += 1;

            int32_t log_opt = IMP_Log_Get_Option();
            uintptr_t frame_ptr = *(uintptr_t *)((char *)s0 + 0);
            uintptr_t frame_data = *(uintptr_t *)((char *)frame_ptr + 0);
            int32_t index = *(int32_t *)((char *)frame_data + 0);
            int32_t pool_idx2 = *(int32_t *)((char *)frame_data + 4);

            imp_log_fun(6, log_opt, 2, "Module",
                        "/home_a/ingenic/isvp_t33/proj/sdk-lv3/src/imp/core/module.c",
                        0x58, "notify_observers",
                        "%s update failed, frame->pool_idx=%d, frame->index = %d\n",
                        s7, pool_idx2, index);
        } else {
            s1 += 1;
        }

        s0 += 8;
    }

    return 0;
}
