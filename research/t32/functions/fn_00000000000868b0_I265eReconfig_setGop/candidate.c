int32_t I265eReconfig_setGop(void* arg1, int32_t arg2, int32_t* arg3)
{
    void* s0 = arg1;
    int32_t* s1 = arg3;
    CKLock_acquire();
    uint32_t v0 = *(uint32_t *)((char *)s0 + 0x18);
    uint32_t v1 = *(uint32_t *)s1;
    v0 |= 0x80;
    *(uint32_t *)((char *)s0 + 0x16c) = v1;
    *(uint32_t *)((char *)s0 + 0x18) = v0;
    CKLock_release(s0);
    return 0;
}
