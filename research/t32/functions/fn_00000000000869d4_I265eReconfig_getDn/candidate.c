int32_t I265eReconfig_getDn(int32_t arg1)
{
    CKLock_acquire();
    CKLock_release(arg1);
    return 0;
}
