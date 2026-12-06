int32_t I265eReconfig_getSuperRc(uint32_t arg1, void *arg2, uint32_t *arg3)
{
    uint32_t w0;
    uint32_t w1;
    uint32_t w2;
    uint32_t w3;
    uint32_t w4;
    uint32_t w5;

    CKLock_acquire((void *)arg1);

    w0 = *(uint32_t *)((char *)arg2 + 0x1c8);
    w1 = *(uint32_t *)((char *)arg2 + 0x1cc);
    w2 = *(uint32_t *)((char *)arg2 + 0x1d0);
    w3 = *(uint32_t *)((char *)arg2 + 0x1d4);
    w4 = *(uint32_t *)((char *)arg2 + 0x1d8);
    w5 = *(uint32_t *)((char *)arg2 + 0x1dc);

    *(uint32_t *)((char *)arg3 + 0x0) = w0;
    *(uint32_t *)((char *)arg3 + 0x4) = w1;
    *(uint32_t *)((char *)arg3 + 0x8) = w2;
    *(uint32_t *)((char *)arg3 + 0xc) = w3;
    *(uint32_t *)((char *)arg3 + 0x10) = w4;
    *(uint32_t *)((char *)arg3 + 0x14) = w5;

    CKLock_release((void *)arg1);

    return 0;
}
