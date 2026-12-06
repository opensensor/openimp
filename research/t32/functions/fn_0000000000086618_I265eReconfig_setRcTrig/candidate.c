int32_t I265eReconfig_setRcTrig(int32_t arg1)
{
    int32_t s0 = arg1;
    CKLock_acquire();
    CKLock_release(s0);
    return 0;
}
