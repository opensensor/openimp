int32_t I265eReconfig_setEnIdr(void *arg1, int32_t arg2, int32_t *arg3)
{
    uint32_t flag;
    uint32_t value;

    (void)arg2;

    CKLock_acquire(arg1);

    flag = (*(uint32_t *)arg3 != 0) ? 1 : 0;
    value = *(uint32_t *)((char *)arg1 + 0x18);
    value |= 0x40;

    *(uint8_t *)((char *)arg1 + 0x168) = (uint8_t)flag;
    *(uint32_t *)((char *)arg1 + 0x18) = value;

    CKLock_release(arg1);

    return 0;
}
