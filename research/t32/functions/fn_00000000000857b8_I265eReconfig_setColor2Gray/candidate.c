int32_t I265eReconfig_setColor2Gray(void *arg1, int32_t arg2, int32_t *arg3)
{
    (void)arg2;
    CKLock_acquire(arg1);

    uint32_t v1 = *(uint32_t *)arg3;
    uint32_t v0 = *(uint32_t *)((char *)arg1 + 0x18);

    v1 = (v1 != 0) ? 1 : 0;
    v0 |= 1;

    *(uint8_t *)((char *)arg1 + 0x24) = (uint8_t)v1;
    *(uint32_t *)((char *)arg1 + 0x18) = v0;

    CKLock_release(arg1);

    return 0;
}
