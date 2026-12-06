int32_t I265eReconfig_getFps(int32_t arg1, void *arg2, int32_t *arg3)
{
    CKLock_acquire(arg1);
    ((void **)arg3)[0] = *(int32_t *)((char *)arg2 + 0x18);
    ((void **)arg3)[1] = *(int32_t *)((char *)arg2 + 0x1c);
    CKLock_release(arg1);
    return 0;
}
