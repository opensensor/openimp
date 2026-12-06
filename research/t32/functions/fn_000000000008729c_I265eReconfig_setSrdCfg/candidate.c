int32_t I265eReconfig_setSrdCfg(void *arg1, int32_t arg2, char *arg3)
{
    uint8_t b0;
    uint8_t b1;
    uint32_t v;

    (void)arg2;

    CKLock_acquire(arg1);

    b0 = *(uint8_t *)arg3;
    v = *(uint32_t *)((char *)arg1 + 0x1c);
    *(uint8_t *)((char *)arg1 + 0x1b4) = b0;

    b1 = *(uint8_t *)(arg3 + 1);
    v |= 0x20000;
    *(uint8_t *)((char *)arg1 + 0x1b5) = b1;
    *(uint32_t *)((char *)arg1 + 0x1c) = v;

    CKLock_release(arg1);

    return 0;
}
