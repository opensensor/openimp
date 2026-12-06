int32_t I265eReconfig_getBEnhance(int32_t arg1, void *arg2, int32_t *arg3)
{
    CKLock_acquire(arg1);
    uint32_t value = *(uint32_t *)((char *)arg2 + 0x1c0);
    *arg3 = value;
    CKLock_release(arg1);
    return 0;
}
