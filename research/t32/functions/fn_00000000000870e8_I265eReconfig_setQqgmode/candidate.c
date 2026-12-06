int32_t I265eReconfig_setQqgmode(void *arg1, int32_t, int32_t *arg3)
{
    int32_t v0;
    int32_t v1;

    CKLock_acquire();

    v0 = *(int32_t *)((char *)arg1 + 0x1c);
    v1 = *arg3;
    v0 |= 0x8000;

    *(int32_t *)((char *)arg1 + 0x1ac) = v1;
    *(int32_t *)((char *)arg1 + 0x1c) = v0;

    CKLock_release(arg1);

    return 0;
}
