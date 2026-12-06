int32_t I265eReconfig_setQpbound(void *arg1, int32_t arg2, int32_t *arg3)
{
    void *obj = arg1;
    int32_t *vals = arg3;
    CKLock_acquire();
    int32_t flags = *(int32_t *)((char *)obj + 0x18);
    int32_t first = *(int32_t *)((char *)vals + 0);
    int32_t second = *(int32_t *)((char *)vals + 4);
    flags |= 0x80000;
    *(int32_t *)((char *)obj + 0x1c0) = first;
    *(int32_t *)((char *)obj + 0x1c4) = second;
    *(int32_t *)((char *)obj + 0x18) = flags;
    CKLock_release(obj, 0x80000);
    return 0;
}
