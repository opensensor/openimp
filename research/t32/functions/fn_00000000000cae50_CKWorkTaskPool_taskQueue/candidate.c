int32_t CKWorkTaskPool_taskQueue(uintptr_t arg1, uintptr_t arg2)
{
    uintptr_t s0 = arg1;
    CKWorkQueue_pushTail(arg1, arg2);
    return CKThreadSafeInteger_incr(arg1 + 0x270);
}
