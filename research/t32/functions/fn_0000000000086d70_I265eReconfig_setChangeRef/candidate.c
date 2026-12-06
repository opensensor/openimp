int32_t I265eReconfig_setChangeRef(int32_t arg1)
{
    int32_t saved = arg1;
    CKLock_acquire();
    CKLock_release(saved);
    return 0;
}
