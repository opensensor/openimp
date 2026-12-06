int32_t I265eReconfig_getEnIdr(void *arg1, int32_t arg2, uint32_t *arg3)
{
    uint32_t value;

    CKLock_acquire(arg1);
    value = *(uint8_t *)((char *)arg1 + 0x168);
    *arg3 = value;
    CKLock_release(arg1);

    return 0;
}
