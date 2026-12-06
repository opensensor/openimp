int32_t I265eReconfig_getRencMult(int32_t arg1, void *arg2, float *arg3)
{
    float value;

    CKLock_acquire(arg1);
    value = *(float *)((char *)arg2 + 0x20a8);
    *arg3 = value;
    CKLock_release(arg1);

    return 0;
}
