int32_t ReadTaskPool_init(int32_t arg1)
{
    uintptr_t s0 = (uintptr_t)arg1;
    CKWorkTaskPool_init();
    uintptr_t queue = s0 + 0x2c0;
    return CKWorkQueue_init(queue);
}
