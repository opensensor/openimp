int32_t I265eReconfig_setMaxPicSize(void *arg1, int32_t arg2, uint32_t *arg3)
{
    uint32_t first = *(uint32_t *)((char *)arg3 + 0);
    uint32_t second = *(uint32_t *)((char *)arg3 + 4);
    uint32_t flags = *(uint32_t *)((char *)arg1 + 0x18);

    CKLock_acquire();

    *(uint32_t *)((char *)arg1 + 0x1d8) = first;
    *(uint32_t *)((char *)arg1 + 0x1dc) = second;

    flags |= 0x200000;
    CKLock_release(arg1);
    *(uint32_t *)((char *)arg1 + 0x18) = flags;

    return 0;
}
