int32_t I265eReconfig_getColor2Gray(int32_t arg1, void *arg2, uint32_t *arg3)
{
    CKLock_acquire();
    uint32_t v = *(uint8_t *)((char *)arg2 + 0x14);
    *arg3 = v;
    CKLock_release(arg1);
    return 0;
}
