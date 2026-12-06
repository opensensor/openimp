int32_t I265eReconfig_setCut(void *arg1, int32_t arg2, int32_t *arg3)
{
    uint32_t v0;
    uint32_t v1;
    uint32_t a0;
    uint32_t a1;
    uint32_t a2;
    uint32_t a3;

    (void)arg2;

    CKLock_acquire();

    v0 = *(uint32_t *)((char *)arg1 + 0x18);
    a3 = *(uint32_t *)((char *)arg3 + 0x0);
    a2 = *(uint32_t *)((char *)arg3 + 0x8);
    a1 = *(uint32_t *)((char *)arg3 + 0x4);
    a0 = *(uint32_t *)((char *)arg3 + 0xc);
    v1 = *(uint32_t *)((char *)arg3 + 0x10);

    v0 = v0 | 2;

    *(uint32_t *)((char *)arg1 + 0x28) = a3;
    *(uint32_t *)((char *)arg1 + 0x30) = a2;
    *(uint32_t *)((char *)arg1 + 0x2c) = a1;
    *(uint32_t *)((char *)arg1 + 0x34) = a0;
    *(uint32_t *)((char *)arg1 + 0x38) = v1;
    *(uint32_t *)((char *)arg1 + 0x18) = v0;

    CKLock_release(arg1);

    return 0;
}
