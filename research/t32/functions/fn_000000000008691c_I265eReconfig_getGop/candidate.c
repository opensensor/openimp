int32_t I265eReconfig_getGop(int32_t arg1, void *arg2, int32_t *arg3)
{
    int32_t saved_arg1 = arg1;
    CKLock_acquire();
    int32_t value = *(int32_t *)((char *)arg2 + 0x20);
    *(int32_t *)arg3 = value;
    CKLock_release(saved_arg1);
    return 0;
}
