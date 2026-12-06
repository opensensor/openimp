int32_t I265eReconfig_getTrans(int32_t arg1, void *arg2, int32_t *arg3)
{
    CKLock_acquire();
    int32_t v1 = *(int32_t *)((char *)arg2 + 0x40);
    int32_t v0 = *(int32_t *)((char *)arg2 + 0x44);
    ((void **)arg3)[0] = v1;
    ((void **)arg3)[1] = v0;
    CKLock_release(arg1);
    return 0;
}
