int32_t I265eReconfig_setBitrate(uintptr_t arg1, int32_t arg2, uint32_t *arg3)
{
    uint32_t left0 = *(uint32_t *)((char *)arg3 + 0);
    uint32_t left1 = *(uint32_t *)((char *)arg3 + 4);
    uint32_t right0 = *(uint32_t *)((char *)arg3 + 0);
    uint32_t right1 = *(uint32_t *)((char *)arg3 + 4);
    uint32_t field18 = *(uint32_t *)((char *)arg1 + 0x18);
    uint32_t new18 = field18 | 0x40000;

    CKLock_acquire(arg1);

    *(uint32_t *)((char *)arg1 + 0x1b8) = left0;
    *(uint32_t *)((char *)arg1 + 0x1b8) = right0;
    *(uint32_t *)((char *)arg1 + 0x1bc) = right1;

    *(uint32_t *)((char *)arg1 + 0x18) = new18;

    CKLock_release(arg1);

    return 0;
}
