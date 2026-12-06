int32_t lockSyncList(int32_t arg1, int32_t arg2)
{
    uintptr_t arg1_u = (uintptr_t)arg1;
    uintptr_t arg2_u = (uintptr_t)arg2;

    CKAtomic_incr(arg2_u + 0x38);
    CKQueue_pushTail((void *)(arg1_u + 0x2c0), (void *)(arg2_u + 0x2c));

    return 0;
}
