int32_t I265eReconfig_setPerQpbound(void *arg1, int32_t arg2, void *arg3)
{
    CKLock_acquire();

    uint32_t v0 = *(uint32_t *)((char *)arg1 + 0x18);
    uint32_t a2 = *(uint32_t *)((char *)arg3 + 0x8);
    uint32_t a1 = *(uint32_t *)((char *)arg3 + 0xc);
    uint32_t a0 = *(uint32_t *)((char *)arg3 + 0x10);
    uint32_t v1 = *(uint32_t *)((char *)arg3 + 0x14);

    *(uint32_t *)((char *)arg1 + 0x1c8) = a2;
    *(uint32_t *)((char *)arg1 + 0x1cc) = a1;
    *(uint32_t *)((char *)arg1 + 0x1d0) = a0;
    *(uint32_t *)((char *)arg1 + 0x1d4) = v1;
    *(uint32_t *)((char *)arg1 + 0x18) = v0 | 0x100000;

    CKLock_release(arg1, a1, a2, 0x100000);

    return 0;
}
