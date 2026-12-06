int32_t I265eReconfig_setTrans(void *arg1, int32_t arg2, uint32_t *arg3)
{
    uint32_t left0 = *(uint32_t *)((char *)arg3 + 0);
    uint32_t left1 = *(uint32_t *)((char *)arg3 + 4);
    uint32_t right0 = *(uint32_t *)((char *)arg3 + 0);
    uint32_t right1 = *(uint32_t *)((char *)arg3 + 4);
    uint32_t flags;

    CKLock_acquire(arg1);

    *(uint32_t *)((char *)arg1 + 0x1a4) = left0;
    *(uint32_t *)((char *)arg1 + 0x1a4) = right0;
    *(uint32_t *)((char *)arg1 + 0x1a8) = right1;

    flags = *(uint32_t *)((char *)arg1 + 0x18);
    flags |= 0x4000;
    *(uint32_t *)((char *)arg1 + 0x18) = flags;

    CKLock_release(arg1);

    return 0;
}
