int32_t I265eReconfig_setBEnhance(void *arg1, int32_t arg2, int32_t *arg3)
{
    void *s0 = arg1;
    uint32_t *s1 = (uint32_t *)arg3;
    (void)arg2;

    CKLock_acquire(s0);

    uint32_t v1 = *s1;
    uint32_t v0 = *(uint32_t *)((char *)s0 + 0x1c);

    v1 = (v1 != 0);
    v0 |= 0x400;

    *(uint32_t *)((char *)s0 + 0x184) = v1;
    *(uint32_t *)((char *)s0 + 0x1c) = v0;

    CKLock_release(s0);

    return 0;
}
