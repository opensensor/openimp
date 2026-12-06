int32_t I265eReconfig_setFps(void *arg1, int32_t arg2, int32_t *arg3)
{
    int32_t fpsDen1 = arg3[0];
    int32_t fpsDen2 = arg3[1];
    void *ctx = arg1;

    if (fpsDen1 == 0 || fpsDen2 == 0) {
        i265e_log(arg2, 0, "set reconfig fps param error! fpsDen=%u, fpsDen=%u\n", fpsDen1, fpsDen2);
        return -1;
    }

    CKLock_acquire();
    ctx = arg1;

    int32_t flags = *(int32_t *)((char *)ctx + 0x18);
    int32_t v0 = *(int32_t *)((char *)arg3 + 0x0);
    int32_t v1 = *(int32_t *)((char *)arg3 + 0x4);

    flags |= 0x20;
    *(int32_t *)((char *)ctx + 0x160) = v0;
    *(int32_t *)((char *)ctx + 0x164) = v1;
    *(int32_t *)((char *)ctx + 0x18) = flags;

    CKLock_release(ctx);
    return 0;
}
